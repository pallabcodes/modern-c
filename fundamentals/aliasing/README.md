# Fundamental Concept: Strict Aliasing & Type Punning

## Objective
Understand C17 strict aliasing rules, compiler optimization assumptions, and how type punning without `union` or `memcpy` invokes undefined behavior.

## Invariants & Principles
- The compiler assumes pointers of different types (e.g. `int *` and `float *`) do NOT alias the same memory location.
- Violating strict aliasing allows the compiler to reorder or vectorize reads/writes illegally.
