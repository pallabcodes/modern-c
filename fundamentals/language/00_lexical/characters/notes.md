# Lexical Characters Notes & Compiler Assembly Gotchas

- **Plain `char` Signedness Pitfall**: Passing plain `char` to `ctype.h` functions (`isalpha`, `isdigit`) without casting to `(unsigned char)` triggers UB on platforms where `char` is signed and the byte value exceeds `0x7F`.
- **Assembly Inspection (`gcc -S`)**: Passing a `char` argument generates `MOVSBL` (move sign-extended byte to long) or `MOVZBL` (move zero-extended byte to long) instruction depending on signedness.
