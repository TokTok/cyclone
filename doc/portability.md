---
title: Target Independence
authors: iphydf
first_proposed: 2026-12-03
last_revision: 2026-12-03
state: DRAFT
---

A plan to drop Cyclone's 32-bit assumptions without adding 64-bit ones, so the
generated C and the checked-in stage0 work on any target.

# Objective

Cyclone was written for 32-bit machines, where `int`, `long` and pointers have
the same size. Parts of the compiler still assume that.

Goals:

- The meaning of a Cyclone program doesn't depend on the target: the same
  programs type-check everywhere.
- The generated C, and so stage0, builds and runs on any target we support
  (x86-64, aarch64, 32-bit x86, Windows, WebAssembly).
- The language only uses target facts that hold on all of them.

Non-goals:

- Targets with pointers smaller than `int`, or `int` smaller than 32 bits.
- Struct layout and `sizeof`. The C compiler decides those, as now.

# Background

The 32-bit assumptions found so far (2026-12-03):

- Kinds. A boxed type variable is a `void *` in C. `int` and `long` used to
  count as boxed, so generic code wrote 8 bytes for each 4-byte `int`, and
  `long` is 32 bits on Windows. Fixed by the word type below.
- `tag_t` is boxed but an `unsigned int` in C.
- Constants. An `L` suffix gives an `int`, and `4294967296L` is rejected as too
  large.
- `will_lose_precision` takes `long` to `int` as lossless.
- vcgen and pratt_prover drop casts between `int` and `long` ("FIX: machine
  dependent").
- The build passes `-m64`, and buildlib makes the libc bindings from the
  headers of the machine it runs on.

Most of the generated C already leaves the target to the C compiler. It keeps
`sizeof` and the C names of integer types.

# Requirements

- The type checker uses no target fact that some supported target breaks.
- The generated C names integer types and constants the way C does (`long`,
  `1L`), so the C compiler applies its own sizes.
- Stage0 builds for a second target in CI.

# Design Ideas

## A word-sized integer

A new integer size, `IntPtr_sz`, like the `Int128_sz` of `__int128_t`, with
the keywords `__intptr_t` and `__uintptr_t`. Toc prints it as `intptr_t` and
`uintptr_t`. Cyclone's `core.h` and `stdint.h` define `intptr_t` as
`__intptr_t` instead of whatever buildlib finds in the host headers.

Boxed (kind B) means pointers and this integer. `int` and `long` are kind M
everywhere. An integer given for a boxed type variable becomes an `intptr_t`,
or a `uintptr_t` if it is unsigned. `bool` is an `intptr_t` too, so it stays
boxed.

On every target we support, `long <= intptr_t <= long long`, so the usual
arithmetic conversions can rank it between the two.

This part is done.

## Constants

`Long_c` next to `Int_c` and `LongLong_c`: `1L` is a `long`. Toc prints the
suffix, so the C compiler decides how wide it is. Cyclone accepts the values
that fit in 64 bits; on a target with a 32-bit `long`, the C compiler warns.

## Warnings

A conversion warns if it can lose precision on some target: `long` to `int`
always warns. That is also the better lint.

## The prover

vcgen and pratt_prover drop a cast between integer types only if it can't
change the value on any target: widening, or between types of the same name.

## Testing

A CI job builds the checked-in stage0 for a 32-bit target (`-m32`, or zig cc
for another architecture) and runs the tests. It checks the claim instead of
believing it, and shows what else is target-specific: `-m64` in build_defs.bzl
and the buildlib bindings are the first to look at.

# Alternatives Considered

## Doing nothing

We keep `long` as the boxed integer. It works on LP64 targets, and the 32-bit
assumptions that remain stay where they are. Windows and 32-bit targets
can't use the compiler, and stage0 only works where it was made.

## A description of each target

The compiler gets the sizes of the target from a flag and uses them
everywhere: kinds, constants, warnings, the prover. Warnings and proofs are
as precise as they can be. But a program then means different things on
different targets. Each stage0 also only works on its own target.

Target knowledge could still come later for diagnostics and the prover only,
if it never changes the generated C or which programs type-check.

# Open Questions

- How much of the buildlib output is in stage0, and is it target-specific?
- Does WebAssembly with 64-bit memory need anything more?
