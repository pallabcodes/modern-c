# Systems Engineering Notes: Byte Representation

- C17 Standard (Section 6.5) explicitly permits reading any object representation via `unsigned char *` (or `byte *`).
- On Little-Endian platforms (x86_64, ARM64), the least significant byte is stored at the lowest memory address (`raw_bytes[0] == 0x78`).
