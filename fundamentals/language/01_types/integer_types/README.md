# Types Subsystem: Integer Overflow & Unsigned Wrap-around

## 1. What is this Concept?
Integer arithmetic behavior differs fundamentally between signed and unsigned types in C.

## 2. ISO C Standard Guarantees vs Undefined Behavior
- **Unsigned Integer Wrap-around**: Unsigned arithmetic is guaranteed by the C standard to obey modulo $2^N$ arithmetic. Unsigned overflow never triggers UB; it wraps around cleanly to `0`.
- **Signed Integer Overflow**: Signed integer overflow is **Undefined Behavior (UB)**! Compilers (`gcc -O2`) assume signed overflow never happens and may optimize away bounds checks.

---

## 3. Executable Experiments in this Folder
- [`experiments/01_unsigned_wraparound.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/integer_types/experiments/01_unsigned_wraparound.c): Demonstrates guaranteed unsigned modulo $2^N$ wrap-around.
