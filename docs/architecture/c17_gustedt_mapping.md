# Curriculum Audit: Jens Gustedt *Modern C* & Systems Engineering Extensions

Every chapter in Jens Gustedt's *Modern C* (Inria HAL manuscript / ISO C17) has a natural home within this repository architecture. Some repository domains intentionally extend beyond the scope of the book to cover full-stack systems engineering.

---

## 1. Direct Book Mapping Domains (*Modern C* Primary Source)

### `fundamentals/language/` (Levels 0, 1, 3)
- **Ch 1–2**: Program structure, Grammar, Declarations, Definitions, Statements
- **Ch 3–4**: Control flow, Computations, Operands, Operators
- **Ch 5–7**: Basic values, Derived types (Arrays, Structs), Functions, Recursion
- **Ch 17–18**: Function-like macros, `_Generic` generic selection, Type inference

### `fundamentals/memory/` (Levels 1, 2)
- **Ch 5, 11–13**: Binary representation, Pointers, Uniform memory model, Alignment, Effective types, `malloc`, Storage duration, Lifetime, Visibility

### `fundamentals/concurrency/` (Level 3)
- **Ch 20–21**: Threads (`_Thread_local`, Mutexes, Condvars), Atomics (`_Atomic`, Memory orderings, Lock-free operations)

### `fundamentals/compiler/` (Levels 2, 3)
- **Ch 12, 16**: Preprocessing, Inline functions, `restrict` qualifiers, Strict aliasing, Attributes

---

## 2. Systems Curriculum Extension Domains (Beyond *Modern C*)

### `fundamentals/hardware/` (Extension Beyond Book)
- **Sources**: Intel Optimization Manual, Agner Fog, Systems Performance (Gregg), CS:APP.
- **Topics**: Cache lines, memory locality, branch prediction, SIMD vectorization, TLB page hits.

### `fundamentals/os/` (Extension Beyond Book)
- **Sources**: OSTEP, Linux Kernel & POSIX system call specifications.
- **Topics**: POSIX file descriptors, `mmap`, `epoll`, `io_uring`, signals.

### `fundamentals/data_structures/` (Extension Beyond Book)
- **Sources**: Data-Oriented Design & Systems Data Structures.
- **Topics**: Dynamic arrays, intrusive linked lists, ring buffers, hashmaps, B-Trees, tries.
