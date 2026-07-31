# Systems Repository Taxonomy Contract (`TAXONOMY.md`)

This document defines the deterministic directory mapping of the repository layout across `fundamentals/`, `libraries/`, `case_studies/`, `references/`, `examples/`, and `templates/`.

---

## 1. High-Level Workspace Architecture
```text
modern-c/
├── CURRICULUM.md         <-- Pedagogical graph contract
├── TAXONOMY.md          <-- Directory layout contract
├── ROADMAP.md           <-- Sequential phase order contract
├── PROGRESS.md          <-- Stage progress tracking contract
├── DEPENDENCY_GRAPH.md  <-- Knowledge prerequisite graph contract
├── QUALITY_STANDARD.md  <-- Quality completion contract
├── fundamentals/        <-- KNOWLEDGE LAB (Experiments & intuition)
├── libraries/           <-- REUSABLE ENGINE LIBRARIES (Production static libs)
├── examples/            <-- CONSUMER & DEMO EXAMPLES (CLI drivers, library demos)
├── templates/           <-- DETERMINISTIC TOPIC SCAFFOLDING TEMPLATES
├── case_studies/        <-- PRODUCTION SOFTWARE ANALYSIS (SQLite, Redis, etc.)
└── references/          <-- STANDARDS & MANUAL NOTES (C17, SysV ABI, POSIX, ELF)
```

---

## 2. Reusable Static Libraries (`libraries/`)
```text
libraries/
├── include/             <-- Public headers (foundation/, memory/, allocator/, containers/)
├── src/                 <-- C source implementations
├── tests/               <-- Engine unit test suites driver
└── bench/               <-- Subsystem benchmark benchmarks
```

---

## 3. Topic Template Architecture (`templates/topic/`)
```text
templates/topic/
├── README.md
├── notes.md
├── production_questions.md
├── production_case_studies.md
└── metadata.yaml
```
