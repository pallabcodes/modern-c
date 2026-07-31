# Systems Reference: Memory Architecture & Representation

## 1. Object Representation
Every value in `modern-c` is stored in contiguous byte sequences.
Memory access is strictly typed and governed by alignment constraints.

## 2. Alignment Principles
Pointer addresses must be multiples of the type's alignment boundary (e.g. 8-byte alignment for 64-bit pointers).
Unaligned access on certain architectures (ARM/MIPS) causes SIGBUS or severe performance degradation on x86_64.

## 3. Allocation Ownership Law
- Allocation: `Arena *arena = arena_create(capacity);`
- Ownership: Explicit single owner pointer.
- Destruction: Bulk reset (`arena_reset`) or total free (`arena_destroy`).
