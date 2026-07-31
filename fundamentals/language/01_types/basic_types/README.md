# Types Subsystem: Basic Primitive Types & Data Model Portability

## 1. What is a Type?
A **type** in C describes the set of values an object may hold, the operations permitted on those values, and the memory representation or alignment constraints the implementation associates with them.

## 2. Why does C have different integer types?
C provides `short`, `int`, `long`, and `long long` for five architectural design reasons:
- **Portability**: Adapts to 16-bit, 32-bit, and 64-bit hardware target architectures.
- **Performance**: Selects native CPU General Purpose Register (GPR) widths.
- **Hardware Mapping**: Directly maps machine word instructions (`MOVQ`, `MOVL`, `MOVW`).
- **Memory Footprint**: Minimizes RAM consumption across large arrays and data structures.
- **ABI Compatibility**: Preserves legacy C calling conventions and OS system call boundaries.

## 3. Why isn't `int` always 32 bits?
The size of `int` is determined by the target OS Data Model (LP64 vs LLP64 vs ILP32):
$$\text{C Standard Guarantee} \longrightarrow \text{Compiler Implementation} \longrightarrow \text{Operating System ABI} \longrightarrow \text{Target CPU Architecture}$$

## 4. Why does `<stdint.h>` exist if `int` already exists?
Standard types (`int`, `long`) vary in size across platforms. Production systems (SQLite, Redis, Linux) require fixed-width types (`int32_t`, `uint64_t`, `uintptr_t`) for:
- Binary serialization and network protocol headers.
- On-disk file formats and database page layouts.
- Cryptographic hash primitives and hardware device drivers.

## 5. Distinguishing Language Guarantees from Common Implementation
- **Language Guarantee**: The C standard guarantees `sizeof(char) == 1` byte and `CHAR_BIT >= 8`.
- **Common Implementation**: Most modern desktop/server CPUs use 8-bit bytes (`CHAR_BIT == 8`).

---

## 6. The 15-Point Type Properties Lens
1. **Representation**: Memory bit layout (Two's complement, IEEE 754).
2. **Size**: `sizeof(T)` in bytes (`sizeof(char) == 1`).
3. **Alignment**: `_Alignof(T)` hardware memory boundary constraint.
4. **Value Range**: `[MIN, MAX]` scalar upper and lower numerical bounds.
5. **Signedness**: Signed (two's complement) vs Unsigned (modulo $2^N$).
6. **Operations**: Arithmetic, bitwise, and logical operator rules.
7. **Implicit Conversions**: Rank-based widening & narrowing.
8. **Integer Promotions**: Small integer types (`char`, `short`) promoted to `int`.
9. **ABI Representation**: System V AMD64 register passing (`RDI`, `RSI`, `XMM0`).
10. **Data Models (LP64 vs LLP64 vs ILP32)**: Portability across Linux, macOS, and Windows.
11. **Fixed-Width Integers**: `<stdint.h>` exact types (`int32_t`, `uint64_t`, `uintptr_t`).
12. **Overflow Behaviors**: Signed overflow = UB; Unsigned overflow = Modulo $2^N$ wrap-around.
13. **Limits Macros**: `<limits.h>` & `<float.h>` constants (`CHAR_BIT`, `INT_MAX`, `FLT_MAX`).
14. **Hardware Register Width**: 64-bit GPR execution performance.
15. **Production Systems Usage**: SQLite, Redis, Ghostty, musl, and Linux type selection rules.

---

## 7. Data Model Comparison Matrix (LP64 vs LLP64 vs ILP32)

| Data Model | `char` | `short` | `int` | `long` | `long long` | `void *` | Target Platforms |
|---|---|---|---|---|---|---|---|
| **ILP32** | 1 | 2 | 4 | 4 | 8 | 4 | 32-bit Linux / x86 |
| **LP64** | 1 | 2 | 4 | **8** | 8 | **8** | 64-bit Linux / macOS / POSIX |
| **LLP64** | 1 | 2 | 4 | **4** | **8** | **8** | 64-bit Windows (x64 MSVC) |

---

## 8. Executable Experiments in this Folder
- [`experiments/01_basic_sizes.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/basic_types/experiments/01_basic_sizes.c): Verifies primitive type sizes, rank ordering, and `uintptr_t`.
- [`experiments/02_portability_lp64.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/basic_types/experiments/02_portability_lp64.c): Empirically detects host Data Model (**LP64** detected on 64-bit Linux).
