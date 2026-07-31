# Types Subsystem: Floating-Point Types & Epsilon Precision

## 1. What is this Concept?
C supports IEEE 754 floating-point types (`float`, `double`, `long double`). Floating-point arithmetic represents real numbers approximately using sign, exponent, and mantissa fields.

## 2. ISO C Standard Guarantees & Pitfalls
- Direct equality checks (`a == b`) on floating-point numbers are dangerous due to rounding errors; comparisons must use epsilon tolerance thresholds (`fabs(a - b) < FLT_EPSILON`).
- IEEE 754 special values include Infinity (`INFINITY`) and Not-a-Number (`NAN`). Any comparison involving `NAN` (`NAN == NAN`) evaluates to false!

---

## 3. Executable Experiments in this Folder
- [`experiments/01_float_precision.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/floating_point/experiments/01_float_precision.c): Demonstrates IEEE 754 epsilon comparison and NaN properties.
