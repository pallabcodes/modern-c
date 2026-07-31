# Systems Engineering Notes: Strict Aliasing

- Casting `u32 *` to `f32 *` directly violates C17 Section 6.5 paragraph 7.
- Using `memcpy()` for type-punning is 100% standard-compliant and GCC/Clang optimize it into a 0-cost CPU register move instruction.
