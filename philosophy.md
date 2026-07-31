# Philosophy & Project Compass — Modern C Systems Engine (`modern-c`)

## Mission Statement
`modern-c` is an executable exploration of the **C abstract machine and its relationship to real hardware**.
The repository is your long-term systems curriculum; authoritative books (e.g., Jens Gustedt's *Modern C*, CS:APP, OSTEP) and manuals are primary references that feed into it.

---

## Pass 1 Completion Rule
> **A fundamentals topic is considered "Pass 1 Complete" when it has:**
> 1. A `README.md` explaining standard guarantees and machine mental models.
> 2. `notes.md` capturing key discoveries, compiler behavior, and pitfalls.
> 3. A focused set of runnable, self-contained experiments in `experiments/`.
> 4. Microbenchmarks in `benchmarks/` (if performance-relevant).
> 5. Initial links to production systems (`production_questions.md` & `production_case_studies.md`).
>
> **After Pass 1 is achieved, MOVE ON.** Revisit and refine topics iteratively as later modules provide deeper context.

---

## The Applicable Systems Lenses Principle
> **Every topic is investigated through all RELEVANT systems layers.**
> The applicable layers depend strictly on the concept. A lexical topic (e.g., `characters/`) primarily involves the Language and Compiler layers, while an `atomics/` or `alignment/` topic spans Language, Compiler, ABI, Executable Format, OS Kernel, Hardware, Performance, and Production Systems.
> Never force irrelevant layers into a topic to fill space.

```text
Language ──► Compiler ──► ABI ──► Executable Format ──► OS Kernel ──► Hardware ──► Performance ──► Production
```

---

## The Golden Anti-Duplication Rule
> **Knowledge belongs in `fundamentals/`. Reusable software belongs in `libraries/`. Never duplicate a concept in both.**
> **Every new directory must answer one question better than the existing structure. If it does not, it should not exist.**
