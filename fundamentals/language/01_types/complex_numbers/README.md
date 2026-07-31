# Types Subsystem: C99 Complex Numbers (`_Complex` & `<complex.h>`)

## 1. What is this Concept?
Introduced in C99, C supports complex number types (`float _Complex`, `double _Complex`, `long double _Complex`) for mathematical computing, signal processing (FFT), and electrical engineering simulations.

## 2. ISO C Standard Guarantees & Layout
- A complex number `double _Complex` consists of two contiguous `double` values in memory: the real part followed immediately by the imaginary part.
- `sizeof(double _Complex)` is guaranteed to equal `2 * sizeof(double)` (16 bytes).

---

## 3. Executable Experiments in this Folder
- [`experiments/01_complex_math.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/complex_numbers/experiments/01_complex_math.c): Demonstrates complex arithmetic (`creal`, `cimag`, `cabs`, `conj`).
