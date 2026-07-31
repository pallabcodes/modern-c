# Modern C Systems Knowledge Dependency Graph (`DEPENDENCY_GRAPH.md`)

This document maps the conceptual prerequisite dependencies across all systems engineering topics.

---

## The Master Systems Knowledge Graph

```text
  Bytes (01_memory_representation/bytes)
    │
    ├──► Bits (01_memory_representation/bits)
    │     │
    │     ▼
    ├──► Object Representation (01_memory_representation/object_representation)
    │     │
    │     ▼
    ├──► Endianness (01_memory_representation/endianness)
    │     │
    │     ▼
    ├──► Alignment (01_memory_representation/alignment)
    │     │
    │     ▼
    ├──► Padding (01_memory_representation/padding)
    │     │
    │     ▼
    ├──► Pointers & Addressing (02_memory_access/addressing/pointers)
    │     │
    │     ▼
    ├──► Arrays (03_types/compound_types/arrays)
    │     │
    │     ▼
    ├──► Structs (03_types/compound_types/structs)
    │     │
    │     ▼
    ├──► System V ABI Calling Conventions (10_compiler/abi)
    │     │
    │     ▼
    ├──► Memory Management & Allocators (04_memory_management/allocators)
    │     │
    │     ▼
    └──► OS Virtual Memory Pages & mmap (11_operating_system/virtual_memory)
          │
          ▼
        Hardware L1 Cache Lines & SIMD (14_performance/cache)
          │
          ▼
        Production Systems (SQLite / Redis / Ghostty / Linux Kernel)
```

---

## Subsystem Prerequisites Matrix

| Topic Domain | Prerequisites | Used By |
|---|---|---|
| **Bytes** | Standard integer primitives | Bits, Object Rep, Endianness, Strings, Sockets |
| **Alignment** | Bytes, Object Rep | Padding, Structs, SIMD, Allocators, Cache Lines |
| **Pointers** | Bytes, Address spaces | Pointer Arithmetic, Aliasing, Structs, Allocators |
| **Structs** | Types, Alignment, Padding | System V ABI, Intrusive Lists, Allocators |
| **Allocators** | Arena, Pointers, Alignment | Slab Allocator, Freight Lists, DB Buffer Pools |
| **Virtual Memory** | `mmap`, System Calls, Pages | Operating Systems, Allocators, Process Isolation |
