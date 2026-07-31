# Production Case Studies: Character Set Processing

## 1. musl libc `strcmp()` Implementation
- musl casts input character bytes to `unsigned char` before subtraction: `(unsigned char)*s1 - (unsigned char)*s2`. This guarantees consistent lexicographical sorting across signed and unsigned `char` CPU platforms.

## 2. Ghostty VT100 State Machine Parser
- Ghostty processes VT100 character stream bytes as raw `uint8_t` values to directly index 256-element jump tables without boundary checks.
