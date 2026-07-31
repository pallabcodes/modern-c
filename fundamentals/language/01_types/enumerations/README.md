# Types Subsystem: Enumerations (`enum`)

## 1. What is this Concept?
An `enum` defines a set of named integer constants.

## 2. ISO C Standard Guarantees
- Each enumeration constant has type `int`.
- The underlying integer storage type chosen by the compiler for an `enum` variable is an implementation-defined integer type large enough to hold all enumerator values.

---

## 3. Executable Experiments in this Folder
- [`experiments/01_enum_values.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/enumerations/experiments/01_enum_values.c): Demonstrates enum constant values and underlying storage size.
