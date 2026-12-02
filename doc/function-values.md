---
title: Function Values
authors: iphydf
first_proposed: 2026-12-02
last_revision: 2026-12-02
state: DRAFT
---

A representation of Cyclone function values that lets polymorphic code call
them without calling a function through a pointer to the wrong type.

# Objective

Cyclone compiles a polymorphic function once. In C, a type variable becomes
`void *`. Generic code then calls functions passed to it (comparators, hash
functions, the output function of `printf`) through erased types, which differ
from the real types of those functions. C doesn't define such calls. They work
today because the calling conventions of x86-64 and arm64 happen to agree. They
break where the conventions don't (an `int` standing for a type variable,
WebAssembly with 64-bit memory, control flow integrity checks).

Goals:

- Every call in the generated C has the exact type of the function it calls.
- Only conversions that ISO C defines.
- No copies of polymorphic functions.
- Direct calls cost nothing extra, indirect calls as little as possible.
- UBSan's `-fsanitize=function` runs on all Cyclone code without exemptions.

Non-goals:

- Keeping the current ABI. Cyclone code is always compiled by the same
  compiler, so we change it freely.
- Closures. The design leaves room for them, but doesn't add them.

# Background

Building Cyclone and running its tests under `-fsanitize=function` reports 86
distinct call sites. All of them are generic code calling a concrete function
through an erased type, for example:

- `Hashtable`, `Dict`, `Set` and `List` calling `cmp`, `hash` and `f`.
- `printf` and `scanf` calling their output and input functions.
- The compiler's own generic helpers in `binding.cyc` and `absyn.cyc`.

The opposite never happens: no call goes through a concrete type to a function
of another type.

Two related problems are already fixed in `toc.cyc`:

- A call to an instantiation of a polymorphic function called it through a
  pointer cast to the instantiated type. We now call the function itself and
  convert the arguments.
- An `int` standing for a type variable has half the width of `void *`. Varargs
  passed it in an `int` array, so `List::list(1, -2, 3)` lost elements. We now
  convert it through `long`.

Two facts constrain the design:

- Function types have boxed kind. A function value can instantiate a type
  variable, so it must fit in one word.
- A function value stored as a type variable is converted to `void *`. ISO C
  doesn't define that conversion for function pointers, only for data pointers.

# Requirements

- One word per function value.
- A function value converts to `void *` and back in ISO C.
- Generic code and concrete code use the same value, so nothing converts at the
  boundary in either direction.
- `==` on function values keeps working.
- C code can still call Cyclone functions (`atexit`, `pthread_create`) and
  Cyclone can still call C functions.

# Design Ideas

## Descriptors

A function value will be a pointer to a constant descriptor:

```c
struct _CycFn {
  void (*call)(void);  // entry point with the universal signature
  void (*code)(void);  // the function itself
};
```

Both fields store function pointers as `void (*)(void)`, and every use casts
them back to their real type. ISO C defines that round trip.

## The universal signature

Every function type has a universal signature, made from its C type:

- Pointers (including function values, which are descriptor pointers) become
  `void *`.
- `int`, `long` and their unsigned forms become `void *`, through `long`.
- Everything else stays as it is (`char`, `double`, fat pointers, structs).

Instantiation only substitutes boxed types for type variables, and boxed types
are exactly the ones that become `void *`. So a generic call site and the
function it calls agree on the universal signature, whatever the instantiation.

The entry point takes the descriptor first, then the arguments in universal
form:

```c
U entry(const struct _CycFn *self, U1 a1, ..., Un an);
```

## Named functions

Every function used as a value gets a descriptor and an entry point. The entry
point converts the arguments to the parameter types of the function and calls
it by name. Optimising compilers turn that call into a jump:

```c
void *__attribute__((weak))
Cyc_strptrcmp__entry(const struct _CycFn *self, void *a0, void *a1) {
  return (void *)(long)Cyc_strptrcmp((struct _fat_ptr *)a0, (struct _fat_ptr *)a1);
}
const struct _CycFn Cyc_strptrcmp__fn __attribute__((weak)) = {
  (void (*)(void))Cyc_strptrcmp__entry,
  (void (*)(void))Cyc_strptrcmp,
};
```

The value of `strptrcmp` is `&Cyc_strptrcmp__fn`. Each file that uses it emits
both, and they're weak, so the program has one descriptor per function and `==`
works across files. A static function gets static ones. This is the same for
polymorphic functions: the entry point converts to the erased types.

## Calls

- Direct calls by name stay as they are.
- An indirect call loads the entry point and calls it with the arguments in
  universal form, then converts the result back:

```c
((void *(*)(const struct _CycFn *, void *, void *))f->call)(f, a, b)
```

That's one load and one call, and the entry point's call to the function is
direct.

## The C boundary

- Cyclone to C: a named function passes itself, like today. A function value
  passes `f->code`, cast to the type C expects.
- C to Cyclone: `pthread_cycfun_wrap` and similar C code call through `call`.
- C function pointers that C returns to Cyclone need a descriptor made at run
  time, with an entry point that calls `self->code`. Only the signal stubs do
  this so far, for previous handlers. The compiler stops with an error for a C
  function that returns a function pointer and is used as a value.

## Rollout

1. The descriptor type and the universal signature in the runtime headers.
2. `toc.cyc`: descriptors and entry points, indirect calls, the C boundary.
3. The C stubs and runtime functions that take or call function values.
4. `update-boot` for stage0.
5. All Cyclone tests, then all Cyclone code under `-fsanitize=function`.

# Alternatives Considered

## Doing nothing

We exempt Cyclone code from `-fsanitize=function`. Generic code keeps calling
functions through the wrong types. The next width bug like the one in
`List::list` stays hidden until a test happens to hit it.

## Monomorphisation

A copy of each polymorphic function per instantiation, like C++ templates. It
can't handle existential types: their instantiation is only known at run time.
We also want to avoid the copies.

## A uniform representation

Every value is one word in C, like in Lean or Koka. All function types then
agree, but we lose typed C and direct calls to and from C.

## Inline pairs

A function value is a two-word `{code, env}` struct. That breaks the boxed kind
of function types, so function values could no longer go into lists or
hashtables.

## Entry points without descriptors

A function value is a pointer to its entry point. Indirect calls skip the load,
but function values stored as type variables would still convert function
pointers to `void *`, and a function value no longer knows its own C type for
passing to C.

## Adapters per signature only

Descriptors without entry points per function: every descriptor uses a shared
adapter per signature that calls `self->code`. Less code, but every indirect
call makes two indirect calls instead of one.

# Open Questions

- Tuples and structs passed by value that contain type variables (`$(`a, `b)`)
  have different layouts per instantiation. We don't know yet whether any code
  passes them to functions called through function values.
- C functions that return function pointers to Cyclone: we don't know which
  exist yet, or which memory would hold their descriptors without a GC.
