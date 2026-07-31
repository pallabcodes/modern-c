# Types Subsystem: Type Qualifiers (const, volatile, restrict, _Atomic)

## 1. What is this Concept?
Type qualifiers modify how values of scalar and object types are accessed, cached, or optimized by the compiler.

## 2. Qualifier Semantic Definitions
- `const`: Promises read-only immutability.
- `volatile`: Informs compiler that memory can change outside program control (e.g. MMIO registers); prevents caching loads/stores in registers.
- `restrict`: Restricts pointer aliasing, promising compiler that pointer is sole reference to memory block during scope.
- `_Atomic`: Guarantees atomic read/write memory operations under C11.

---

## 3. Executable Experiments in this Folder
- [`experiments/01_qualifiers_demo.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/01_types/qualifiers/experiments/01_qualifiers_demo.c): Demonstrates `const` and `volatile` semantics.
