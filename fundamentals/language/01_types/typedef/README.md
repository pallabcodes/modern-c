# Types Subsystem: `typedef` Type Aliases

## 1. What is this Concept?
`typedef` creates an alias for an existing type; it does NOT create a new distinct type.

## 2. ISO C Standard Guarantees
- `typedef` names share the ordinary identifier namespace.
- Opaque pointer types (`typedef struct Arena Arena;`) hide structural fields from public consumer headers.

---

## 3. Executable Experiments in this Folder
- [`experiments/01_typedef_alias.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/typedef/experiments/01_typedef_alias.c): Demonstrates type aliases and opaque handle pointers.
