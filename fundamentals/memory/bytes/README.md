# Fundamental Concept: Memory Bytes & Object Representation

## Executive Overview
In the C abstract machine, the fundamental unit of storage is the **byte** (`unsigned char`). Every object in memory—whether an integer, floating-point scalar, struct, array, or pointer—is stored as a contiguous sequence of `sizeof(T)` bytes.

---

## 7-Layer Deep Systems Interrogation Matrix

### 1. Language Level (ISO C17 Standard)
- `sizeof(char) == 1` by definition.
- `CHAR_BIT` defines the exact number of bits in a byte (at least 8, typically 8 on modern POSIX hardware).
- `(unsigned char *)ptr` is explicitly exempted from strict aliasing rules; inspecting any object byte-by-byte is standard-compliant.

### 2. Memory Representation & Endianness
- **Little-Endian**: Least significant byte (LSB) stored at lowest memory address (x86-64, ARM64 default).
- **Big-Endian**: Most significant byte (MSB) stored at lowest memory address (Network byte order).

### 3. Signed Integer & Floating-Point Bytes
- **Signed Integers**: Encoded in Two's Complement (`-1` = `0xFFFFFFFF`).
- **IEEE 754 Floats**: 1 Sign bit + 8 Exponent bits + 23 Mantissa bits.

### 4. Pointer Objects in Memory
- On 64-bit platforms, a pointer object itself takes 8 bytes in memory.

---

## Executable Experiment Suite
- [`01_byte_basics.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/01_byte_basics.c): `CHAR_BIT`, `sizeof(unsigned char)`, byte pointer casting.
- [`02_hex_dump.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/02_hex_dump.c): Formatted 16-byte Hex + ASCII memory inspector tool.
- [`03_integer_bytes.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/03_integer_bytes.c): Signed vs Unsigned Two's Complement byte patterns.
- [`04_float_bytes.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/04_float_bytes.c): IEEE 754 floating-point byte breakdown.
- [`05_pointer_bytes.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/05_pointer_bytes.c): Inspecting 64-bit pointer addresses as raw memory bytes.
- [`06_memcpy_memcmp.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/06_memcpy_memcmp.c): Raw byte copying and exact byte comparison (`memcmp`).
- [`07_endianness.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/07_endianness.c): Runtime Little-Endian vs Big-Endian byte ordering detection.
- [`08_string_bytes.c`](file:///home/vadmin/Projects/knowledge/projects/modern-c/fundamentals/memory/bytes/08_string_bytes.c): ASCII vs UTF-8 variable-length multi-byte string encodings.
