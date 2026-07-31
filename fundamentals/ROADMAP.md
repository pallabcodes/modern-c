# Systems Execution Roadmap (`ROADMAP.md`)

This document defines the sequential execution order for completing the Foundation, Production, and Refinement stages across the curriculum.

---

## The Sequential Execution Roadmap

```text
PHASE 0: LANGUAGE & COMPILATION FOUNDATIONS
  00_foundations (compilation_pipeline ──► c_standard ──► translation_units)

PHASE 1: MEMORY REPRESENTATION & ADDRESSING
  01_memory_representation (bytes ──► bits ──► binary_rep ──► object_rep ──► endianness ──► alignment ──► padding)
  02_memory_addressing     (pointers ──► pointer_arithmetic ──► aliasing ──► qualifiers ──► lifetime)

PHASE 2: TYPE SYSTEM & COMPOUND TYPES
  03_types (primitives ──► structs ──► unions ──► bitfields ──► typedef_enums)

PHASE 3: MEMORY MANAGEMENT & ALLOCATORS
  04_memory_management (stack_heap ──► malloc_free ──► allocators [arena ──► pool ──► freelist ──► slab])

PHASE 4: COMPILER, ABI & FUNCTIONS
  05_functions (calling_conventions ──► function_pointers ──► inline ──► recursion)
  10_compiler  (abi ──► assembly ──► optimization ──► vectorization ──► strict_aliasing)

PHASE 5: OPERATING SYSTEM & VIRTUAL MEMORY
  07_files            (mmap_io ──► stdio ──► file_descriptors)
  11_operating_system (virtual_memory ──► page_faults ──► syscalls ──► processes ──► signals)

PHASE 6: PERFORMANCE & CONCURRENCY
  12_concurrency (atomics ──► memory_ordering ──► mutexes ──► lockfree)
  14_performance (cache_lines ──► false_sharing ──► aos_vs_soa ──► simd)

PHASE 7: PRODUCTION CASE STUDIES & SYSTEM REFINEMENT
  case_studies (sqlite ──► redis ──► ghostty ──► musl ──► linux_kernel ──► jemalloc)
```
