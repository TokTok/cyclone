---
title: Strict Aliasing
authors: iphydf
first_proposed: 2026-12-03
last_revision: 2026-12-03
state: DRAFT
---

Options for building the generated C without `-fno-strict-aliasing`.

# Objective

`build_defs.bzl` builds all generated C and the runtime with
`-fno-strict-aliasing`. The flag turns off type-based alias analysis in GCC and
Clang for all generated C, not only the parts that need that. The C it allows
isn't ISO C either.

Goals:

- Every object in the generated C is accessed through an lvalue of its
  effective type, or of a character type (C11 6.5p7).
- TySan finds nothing when it builds the compiler and runs the tests.
- One copy of each polymorphic function, as now.

Non-goals:

- Speed for its own sake. We don't know what the flag costs yet (see Open
  Questions).
- Changing the language. A type variable stays something one word wide.

# Background

A boxed type variable is a `void *` in C, and generic code is compiled once.
The same memory is therefore read as `void *` in generic code and as the real
type in the code that instantiates it. TySan on a build of the compiler
(2026-12-03) found these kinds:

- Typed pointers into generic fields. A `` `b `` field of `Hashtable::Cell` is
  a `void *`, but `Hashtable::lookup_opt` returns a `` `b * `` to it, and the
  caller reads it as a `Node *`. `*x` patterns and `&l->hd` do the same. Most
  reports are of this kind.
- Integers in generic fields. `List<intptr_t>` stores an `intptr_t` in a
  `void *` field; an `intptr_t *` to the field reads a `void *` object.
- Tuples. Generic code reads a `` $(`a, `b) `` as a struct of two `void *`
  fields, while the caller made a struct of an `Exp *` and a `Table *`.
- Tuple names. Each file numbers its tuples, so `_tuple1` in one file is
  `_tuple0` in another. C only takes structs from two files as one type if
  their tags match.
- Instances of structs with an abstract last field. Generic code reads a
  `FlatList<T>` through `struct FlatList`, but the instance is another struct
  (`_tuple13`).

Extensible datatype tags were another kind. Toc now reads them as the first
member.

GCC 16 and Clang 23 at `-O2` assume this (tested 2026-12-03):

| Accesses                        | GCC        | Clang      |
| ------------------------------- | ---------- | ---------- |
| `void **` and `int **`          | may alias  | may alias  |
| `void *` field and `int *`      | may alias  | no alias   |
| `long *` and `void **`          | no alias   | no alias   |
| two structs of the same layout  | no alias   | no alias   |

So without the flag, Clang can already miscompile the first kind.

We tried part of this on 2026-12-03: tuple fields of boxed type became
`void *`, and each tuple got a name from a hash of its fields. TySan then found
24 kinds of report instead of 61. The first two kinds remained, so the flag had
to stay, and we didn't merge the change.

# Requirements

The generated C must:

- Access each object through its own type or a character type.
- Keep named Cyclone structs C can see with the C types of their fields, for
  calling C.

It should:

- Cost little in code size and speed.
- Keep the generated C readable.

# Design Ideas

The first two kinds need a choice of how generic fields are reached. The other
three need the same work whichever we choose.

## Generic fields

### Character copies

Code that reaches a boxed value through a pointer copies it with `memcpy`. A
`` `b * `` to a `Cell` field then reads its `void *` as bytes, and an
`intptr_t *` to a `void *` field does too. An 8-byte `memcpy` compiles to one
move. Only these accesses lose type-based alias analysis.

- ISO C allows it.
- Toc can't tell a pointer into a generic field from any other `T *`, so every
  dereference of a pointer to a boxed type becomes a copy.

### may_alias

The same as character copies, but through a type that GCC and Clang let alias
anything:

```c
typedef void *__attribute__((may_alias)) _cyc_box;
```

Generic fields are `_cyc_box`, and toc reads a pointer to a boxed type as
`*(_cyc_box *)p`.

- Reads like the C we have.
- Not ISO C: it depends on an attribute of GCC and Clang.
- We don't know yet whether TySan honours `may_alias`.

### void * everywhere

Every pointer and `intptr_t` that lives in memory is a `void *` in C, and toc
converts on each access. Every access then has the same type.

- No typed C. C structs no longer match their Cyclone versions.
- An `intptr_t` can't share a field with a pointer this way, so an `intptr_t`
  couldn't stand for a type variable either.

## Tuples

Either the boxed fields of a tuple are `void *` fields, as in the change we
tried, or generic code reaches tuple fields the way it reaches other generic
fields.

## Tuple names

The name of each tuple is a hash of its fields, the same in every file. The
change we tried did this.

## Abstract last fields

The instance struct has the generic struct as its first member. Code reaches the
shared fields through that member. C lets a pointer to a struct and a pointer to
its first member convert to each other.

# Alternatives Considered

## Doing nothing

We keep `-fno-strict-aliasing`. It works with GCC and Clang, and it is what the
build does today. We lose type-based alias analysis in all generated C, and the
C stays outside ISO C.

## Monomorphisation

A copy of each polymorphic function per instantiation, like C++ templates. Each
copy reads memory with its real types. It can't handle existential types: their
instantiation is only known at run time. We also want to avoid the copies.

# Open Questions

- What does `-fno-strict-aliasing` cost? We can compare the run time of the
  compiler built both ways on its own sources, keeping in mind that the build
  without the flag may be miscompiled. If the cost is small, doing nothing
  wins.
- Does TySan understand `may_alias`?
