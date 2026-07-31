# Lexical Subsystem: Integer & String Literals

## 1. What is this Concept?
A **literal** (constant) expresses a fixed value directly in C source code. C supports integer constants (decimal, octal `0`, hex `0x`, binary `0b`), floating constants (`1.5f`), character constants (`'a'`), and string literals (`"hello"`).

## 2. String Literal Memory Storage
- String literals are stored in read-only memory (`.rodata` ELF section). Attempting to modify a string literal (e.g. `char *s = "hello"; s[0] = 'H';`) is Undefined Behavior!

---

## 3. Executable Experiments in this Folder
- [`experiments/01_string_literal_rodata.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/00_lexical/literals/experiments/01_string_literal_rodata.c): Demonstrates read-only string literal memory addresses.
