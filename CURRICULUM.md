# Modern C Systems Engineering Curriculum Specification (`CURRICULUM.md`)

> **Goal**: Build an executable systems programming curriculum that develops the mental models required to comfortably reason about and engineer production systems such as SQLite, Redis, jemalloc, Ghostty, musl, and the Linux kernel.
> This repository is NOT a language tutorial; it is an **industrial-grade systems engineering curriculum**.

---

## The Governance Contracts System

| Contract File | Perspective | Question Answered |
|---|---|---|
| [`CURRICULUM.md`](file:///home/vadmin/Projects/knowledge/projects/modern-c/CURRICULUM.md) | **Pedagogical Graph** | *What should I learn?* (Conceptual dependencies & Applicable Lenses) |
| [`TAXONOMY.md`](file:///home/vadmin/Projects/knowledge/projects/modern-c/TAXONOMY.md) | **Repository Hierarchy** | *Where does every topic live?* (Directory layout) |
| [`ROADMAP.md`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/ROADMAP.md) | **Sequential Order** | *What comes next?* (Sequential phase order) |
| [`PROGRESS.md`](file:///home/vadmin/Projects/knowledge/projects/modern-c/PROGRESS.md) | **Progress Tracker** | *What is complete?* (Stage checkboxes) |
| [`DEPENDENCY_GRAPH.md`](file:///home/vadmin/Projects/knowledge/projects/modern-c/DEPENDENCY_GRAPH.md) | **Knowledge Graph** | *What depends on what?* (Prerequisite graph) |
| [`QUALITY_STANDARD.md`](file:///home/vadmin/Projects/knowledge/projects/modern-c/QUALITY_STANDARD.md) | **Quality Contracts** | *What is good enough?* (Quality criteria) |

---

## 1. Applicable Systems Lenses Principle
> Every topic is examined through all **applicable systems layers**. Lexical concepts focus on Language and Compiler layers, while concurrency and alignment topics span all 8 layers:

```text
Language (C17) ──► Compiler (gcc -S) ──► ABI (SysV) ──► Executable Format (ELF) ──► OS (mmap/syscalls) ──► Hardware (Cache/TLB) ──► Performance (Bench) ──► Production (SQLite/Redis/Ghostty/Linux)
```
