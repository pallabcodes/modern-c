# Fundamental Concept: Structs & Data Layout

## Executive Overview
In C, a `struct` is a contiguous sequence of named member objects. However, the physical memory layout of a `struct` is dictated by hardware alignment constraints, compiler padding rules, and target ABI calling conventions.

---

## 7-Layer Deep Systems Interrogation Matrix

### 1. Language Level (ISO C17 Standard)
- Member ordering is strictly preserved in memory (members appear in ascending memory addresses).
- The address of a `struct` equals the address of its first member.
- Unspecified trailing fields in designated initializers (`.field = val`) are guaranteed to be zero-initialized.
- Flexible Array Members (`type name[]`) have 0 size in `sizeof()` and must appear as the final struct member.

### 2. Compiler & Layout Level
- Compilers insert padding bytes between fields to align each member to its natural alignment (`_Alignof(T)`).
- `offsetof(struct_type, member)` computes the exact byte offset from the start of the struct.

### 3. ABI Level (System V AMD64 / ARM64)
- **System V AMD64**: Structs $\le 16$ bytes with scalar members are passed in CPU registers (`RDI`, `RSI`, `RAX`, `RDX`).
- Structs $> 16$ bytes exceed register limits; the caller allocates a hidden stack frame and passes a pointer.

### 4. Memory Level
- Member reordering (`u64` fields first, `u8` fields last) reduces struct size and saves memory across large arrays.
- `#pragma pack(1)` or `__attribute__((packed))` removes padding but causes severe CPU misalignment penalties on non-x86 hardware.

### 5. CPU & Hardware Level (AoS vs SoA)
- **Array of Structs (AoS)**: Bad for SIMD vectorization; loads unused fields into L1 cache lines.
- **Struct of Arrays (SoA)**: Data-Oriented Design pattern; fills L1 cache lines with continuous SIMD floats.

### 6. Production Systems (SQLite, Redis, Linux, Ghostty)
- Production kernels use intrusive structs (`struct list_head node`), flexible array members for network packets, and cacheline-aligned structs (`_Alignas(64)`).

---

## Executable Experiment Suite
- [`01_layout_padding.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/01_layout_padding.c): Struct padding, `offsetof`, and field ordering optimization.
- [`02_initialization.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/02_initialization.c): Designated initializers & zero initialization guarantees.
- [`03_assignment.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/03_assignment.c): Bitwise memcpy assignment semantics & shallow pointer copy hazards.
- [`04_passing_abi.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/04_passing_abi.c): System V AMD64 ABI register passing vs stack frame spilling.
- [`05_flexible_array_members.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/05_flexible_array_members.c): Dynamic heap allocation with FAM payload.
- [`06_packing_attributes.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/06_packing_attributes.c): Compiler packing attributes and misalignment.
- [`07_aos_vs_soa.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/structs/07_aos_vs_soa.c): Array of Structs vs Struct of Arrays SIMD/cache throughput.
