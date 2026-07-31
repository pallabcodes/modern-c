# Systems Learning & Engineering Roadmap (`modern-c`)

This document outlines the multi-phase engineering progression that feeds knowledge and code into `modern-c`.

---

## The Bottom-Up Systems Mental Progression

Rather than following a standard language textbook sequence, `fundamentals/` progresses bottom-up from machine primitives to high-level abstractions:

```text
Bytes ──► Bits ──► Object Rep ──► Endianness ──► Alignment ──► Padding ──► Pointers ──► Arrays ──► Structs ──► Allocators ──► Memory Mapping ──► Caches
```

---

## Phase 1 — Memory Primitives & Language Fundamentals (Current Phase)
- **Primary Source**: Jens Gustedt's *Modern C* (Inria HAL / ISO C17 Standard).
- **Focus**: Raw bytes, IEEE 754 float/integer representations, strict aliasing, pointer arithmetic, struct padding, System V ABI calling conventions.
- **Milestones**:
  - [x] Complete 7-domain curriculum structure in `fundamentals/`.
  - [x] Complete 12-experiment 7-layer suite in `fundamentals/memory/bytes/`.
  - [x] Create `production_questions.md` research log for production codebase interrogation.
  - [x] Implement Layer 0 Foundation & Layer 1 Arena/Buffer/Span core building blocks in `src/`.
  - [x] Implement Layer 3 Slab Allocator in `src/allocator/slab/`.

---

## Phase 2 — Computer Systems & Operating Systems
- **Primary Sources**: CS:APP (Bryant & O'Hallaron), OSTEP (Arpaci-Dusseau), POSIX Specifications.
- **Focus**: Virtual memory page mapping, system calls, process management, signals, non-blocking I/O (`epoll`, `io_uring`), thread synchronization.
- **Milestones**:
  - [ ] Implement `fundamentals/os/` system call experiments.
  - [ ] Engineer production `src/networking/` epoll event loop subsystem.

---

## Phase 3 — CPU Hardware & Systems Performance
- **Primary Sources**: Intel 64 and IA-32 Architectures Optimization Reference Manual, Agner Fog Instruction Tables, Systems Performance (Brendan Gregg).
- **Focus**: CPU cache hierarchies ($L1/L2/L3$), cache lines, false sharing, branch prediction, SIMD vectorization, TLB page misses.
- **Milestones**:
  - [ ] Implement `fundamentals/hardware/` cache line benchmark experiments.
  - [ ] Implement CPU cache-aware slab & page allocators in `src/allocator/`.

---

## Phase 4 — Production Systems & Codebase Study
- **Primary Sources**: Ghostty, SQLite, Redis, DuckDB, musl, jemalloc, Linux Kernel.
- **Focus**: Production engineering trade-offs, zero-allocation data paths, architectural simplification, real-world benchmarking.
- **Milestones**:
  - [ ] Interrogate production codebases to answer all log items in `production_questions.md`.
  - [ ] Benchmark `modern_c_engine` against production C/Zig allocators and containers.
