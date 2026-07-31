# Engineering Reference: System V AMD64 ABI (Linux x86_64)

## Register Passing Conventions
- **Integer / Pointer Arguments**: Passed in registers `RDI`, `RSI`, `RDX`, `RCX`, `R8`, `R9`.
- **Return Values**: Passed in `RAX` (and `RDX` for 128-bit values).
- **Stack Alignment**: The stack pointer `RSP` MUST be 16-byte aligned before any `call` instruction.
- **Red Zone**: 128 bytes below `RSP` reserved for leaf function optimizations.
