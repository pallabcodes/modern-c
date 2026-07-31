# Workspace Rules & Engineering Standards — Modern C Systems Engine (`modern-c`)

## 1. File Length & Modularity Constraint
- **Rule**: Every source code (`.c`), header (`.h`), and internal header (`_internal.h`) file in `projects/modern-c` MUST contain a maximum of **200 lines**.
- **Rationale**: Enforces localized compilation units, clear module boundaries, and prevents monolithic translation units.
- **Action**: Extract logical subsystems immediately when any file approaches 200 lines.

---

## 2. Core Systems Engineering Principles
- **Never optimize without measurement.**
- **Never abstract without repetition.**
- **Never allocate without ownership.**
- **Never expose implementation unintentionally.**

---

## 3. The 10 Invariant Architectural Laws
1. **Law 1**: Foundation shall depend on nothing.
2. **Law 2**: Dependencies shall point strictly downward (`CLI` $\rightarrow$ `Diagnostics` $\rightarrow$ `Containers` $\rightarrow$ `Allocator` $\rightarrow$ `Memory` $\rightarrow$ `Core` $\rightarrow$ `Foundation`).
3. **Law 3**: Foundation shall not perform dynamic allocation.
4. **Law 4**: Ownership & lifetime transfer shall be explicit in function signatures.
5. **Law 5**: Every allocation shall have one clearly documented owning context.
6. **Law 6**: Zero global mutable state.
7. **Law 7**: Opaque public struct types unless layout is part of the public contract.
8. **Law 8**: Document ownership, thread safety, and time complexity on every public API.
9. **Law 9**: Public headers shall never expose private header implementations.
10. **Law 10**: Every abstraction must justify its existence.

---

## 4. Dual Track Architecture: `fundamentals/` vs `src/` (Engine)
- **`fundamentals/`**: Canonical explorations answering **"What does standard C guarantee vs what does CPU execute?"** (bytes, alignment, padding, aliasing, storage). File naming: `main.c`, `README.md`, `notes.md`.
- **`src/` (Engine)**: Production implementations answering **"How do we use C to build systems?"**.
