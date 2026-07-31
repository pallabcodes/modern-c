# Fundamental Concept: Memory Bits & Bitwise Manipulation

## Executive Overview
Bits are the atomic binary units ($0$ or $1$) underlying every byte in computer memory. Systems software uses bitwise operations, bit masks, hardware intrinsics (`POPCNT`, `CLZ`), and bit-fields for high-speed flag checks, bitmap allocation, and compact protocol headers.

---

## 7-Layer Deep Systems Interrogation Matrix

### 1. Language Level (ISO C17 Standard)
- Bitwise operators: `&` (AND), `|` (OR), `^` (XOR), `~` (NOT), `<<` (Left Shift), `>>` (Right Shift).
- Bitwise shifts on signed negative integers can trigger implementation-defined or undefined behavior; bit manipulation MUST use unsigned integer types (`u8`, `u32`, `u64`).

### 2. Hardware Intrinsics Level
- Modern CPUs provide specialized hardware bit instructions:
  - `__builtin_popcount()` $\rightarrow$ Single CPU instruction (`POPCNT`) to count set bits.
  - `__builtin_clz()` $\rightarrow$ Count Leading Zeros (`LZCNT` / `BSR`).
  - `__builtin_ctz()` $\rightarrow$ Count Trailing Zeros (`TZCNT` / `BSF`).

---

## Executable Experiment Suite
- [`01_bit_basics.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bits/01_bit_basics.c): Bitwise operators & binary representation bit printer.
- [`02_bit_masks.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bits/02_bit_masks.c): Bit flag setting, clearing, toggling, and masking.
- [`03_popcount_clz.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bits/03_popcount_clz.c): Hardware CPU bit intrinsics (`POPCNT`, `CLZ`, `CTZ`) & power-of-2 trick.
- [`04_bitfields.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bits/04_bitfields.c): C struct bit-field member packing.
