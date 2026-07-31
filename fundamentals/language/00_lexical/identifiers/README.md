# Lexical Subsystem: Identifiers, Scope & Reserved Namespaces

## 1. What is this Concept?
An **identifier** is a sequence of letters, digits, and underscores (`_`) used to name variables, functions, types, and macros.

## 2. ISO C Standard Reserved Namespaces
- Identifiers starting with a double underscore `__` or an underscore followed by a capital letter `_A`-`_Z` are reserved for system/compiler implementation.
- File-scope identifiers starting with a single underscore `_` are reserved for library implementations.

---

## 3. Executable Experiments in this Folder
- [`experiments/01_identifier_namespaces.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/00_lexical/identifiers/experiments/01_identifier_namespaces.c): Demonstrates separate identifier namespaces (tags, members, ordinary variables).
