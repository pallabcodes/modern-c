# Systems Quality Standard Contract (`QUALITY_STANDARD.md`)

This document defines the explicit quality contracts for Foundation (Stage 1), Production (Stage 2), and Refinement (Stage 3) topic completion.

---

## 1. Foundation Quality Contract (Stage 1)
A topic achieves **Foundation Complete** if and only if:
- [x] **Correct Concept Explanation**: The `README.md` clearly explains standard guarantees, compiler choices, and machine mental models without relying on external materials.
- [x] **Compiler & Behavioral Inspection**: `notes.md` documents compiler assembly output (`gcc -S`), UB/unspecified behavior, and implementation gotchas.
- [x] **Isolated Experiments**: Experiments in `experiments/` compile cleanly, have predictable deterministic output, and isolate one concept per file.
- [x] **Empirical Performance**: Benchmarks in `benchmarks/` measure performance where hardware or layout differences matter.
- [x] **Production Inquiries**: `production_questions.md` lists unanswered systems inquiries for real software.
- [x] **Clean Build & Verification**: Compiles under GCC C17 `-Wall -Wextra -Werror -pedantic -std=c17` and passes unit tests.

---

## 2. Production Quality Contract (Stage 2)
A topic achieves **Production Complete** if and only if:
- [x] Source code reading of production systems (SQLite, Redis, Ghostty, musl, Linux kernel) answers inquiries in `production_questions.md`.
- [x] `production_case_studies.md` documents real architectural trade-offs, packet structures, and memory layout decisions.

---

## 3. Refinement Quality Contract (Stage 3)
A topic achieves **Refinement Complete** if and only if:
- [x] Insights gained from building production allocators, databases, network servers, or runtimes refine and expand experiments and explanations.
