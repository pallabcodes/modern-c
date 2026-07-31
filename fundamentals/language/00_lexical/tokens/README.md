# Lexical Subsystem: Tokens & Maximal Munch Rule

## 1. What is this Concept?
In C, a **token** is the smallest lexical element of the language recognized by the compiler during translation phase 3. C defines 5 categories of tokens: *keywords*, *identifiers*, *constants*, *string literals*, and *punctuators*.

## 2. ISO C Standard Guarantees & Maximal Munch
- **Maximal Munch Rule**: The C preprocessor/lexer consumes the longest sequence of characters that can constitute a valid token (e.g. `x+++++y` is tokenized as `x++ ++ + y`, causing a compiler syntax error rather than `x++ + ++y`).

## 3. Relevant Systems Lenses
- **Compiler Level**: Preprocessing tokens (`header-name`, `identifier`, `pp-number`) are converted into C language tokens during translation phase 7.
- **Production Systems**: SQLite and Ghostty lexers explicitly parse tokens using deterministic finite automata (DFA) state machines to avoid backtracking.

---

## 4. Executable Experiments in this Folder
- [`experiments/01_maximal_munch.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/language/00_lexical/tokens/experiments/01_maximal_munch.c): Demonstrates the Maximal Munch tokenization rule and whitespace separation.
