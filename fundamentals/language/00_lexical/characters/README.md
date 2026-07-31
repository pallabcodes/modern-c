# Lexical Subsystem: Characters & Execution Character Sets

## 1. What is this Concept?
In C17, character handling distinguishes between the **Basic Source Character Set** (characters permitted in C source code text files) and the **Execution Character Set** (byte values represented at runtime in memory).

## 2. Why does it exist & What problem does it solve?
C supports compilation across diverse host build systems and target runtime hardware architectures. Defining explicit character sets guarantees portable string scanning, tokenization, and character classification.

## 3. ISO C Standard Guarantees
- C defines three distinct char types: `char`, `signed char`, and `unsigned char`.
- Whether plain `char` is signed or unsigned is implementation-defined.
- The basic execution character set includes the null character `\0`, control characters (`\a`, `\b`, `\f`, `\n`, `\r`, `\t`, `\v`), digits `0`-`9`, and Latin letters `a`-`z`, `A`-`Z`.
- In C, single-character literals like `'a'` have type `int` (`sizeof('a') == sizeof(int)`), NOT `char`.

## 4. Relevant Systems Lenses
- **Compiler Level**: GCC/Clang flags like `-funsigned-char` alter plain `char` signedness. Multi-character constants (e.g. `'ABCD'`) trigger `-Wmultichar` compiler diagnostics.
- **Production Systems**: musl libc, SQLite, and Ghostty cast `char` bytes to `unsigned char` before indexing lookup tables to prevent negative array indexing UB.

---

## 5. Executable Experiments in this Folder
- [`experiments/01_char_types.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/00_lexical/characters/experiments/01_char_types.c): Plain `char` vs `signed char` vs `unsigned char` representation.
- [`experiments/02_character_literals.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/00_lexical/characters/experiments/02_character_literals.c): Demonstrates `sizeof('a') == sizeof(int)` and multi-character integer literals.
