# Industrial-Grade Systems Architecture (`modern-c`)
## Architecture & Design Invariants Specification

### 1. Dual-Track Systems Repository Architecture

`modern-c` is structured into 5 top-level directories forming a linear **Knowledge Flow Pipeline**:

```text
fundamentals/    (1. Understand:  "Why and how does it work?")
     │
     ▼
src/             (2. Implement:   "How do we engineer a reusable component?")
     │
     ▼
tests/           (3. Verify:      "Is it correct?")
     │
     ▼
bench/           (4. Measure:     "Is it fast?")
     │
     ▼
docs/            (5. Explain:     "Why was it designed this way?")
```

---

### 2. Application Driver vs. Reusable Production Library

`src/cli/` is an **Executable Application Driver** that sits outside the library graph and consumes the underlying production library (`modern_c_engine`). As application drivers grow, secondary tools and executables may be housed in `apps/` or `tools/`.

```text
                     src/cli/ (Executable Application Driver)
                        │
                        ▼
            Production Library (`modern_c_engine`)
                        │
        ┌───────────────┴───────────────┐
        ▼                               ▼
 Diagnostics Subsystem        Networking Subsystem
        │                               │
        └───────────────┬───────────────┘
                        ▼
              Concurrency Subsystem
                        │
                        ▼
               Containers Subsystem
                        │
                        ▼
               Allocators Subsystem
                        │
                        ▼
                Memory Subsystem
                        │
                        ▼
                 Core Subsystem
                        │
                        ▼
              Foundation Subsystem
```

---

### 3. Foundation Subsystem Role Definition
> **Foundation Subsystem (`include/foundation/`, `src/foundation/`)**:
> The lowest-level zero-dependency utilities, compiler abstractions, platform configuration, attributes, portability helpers, static assertions, and primitive types (`usize`, `u8`, `u64`) on which every other subsystem depends.

---

### 4. Primary Reference Attribution Matrix

| Domain in `fundamentals/` | Primary References |
|---|---|
| **`language/`** | Jens Gustedt's *Modern C*, ISO C17/C23 Standard |
| **`memory/`** | Jens Gustedt's *Modern C*, CS:APP (Bryant & O'Hallaron) |
| **`compiler/`** | *Modern C*, GCC/Clang Compiler Internals |
| **`hardware/`** | Intel Optimization Manual, Agner Fog, Systems Performance (Gregg) |
| **`os/`** | OSTEP (Arpaci-Dusseau), POSIX Specs, Linux Kernel Docs |
| **`data_structures/`** | Data-Oriented Design (Fabian), Systems Algorithms |
| **`concurrency/`** | *Modern C* Chapters 20–21, C11/C17 Memory Model |
