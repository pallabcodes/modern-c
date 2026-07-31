# Production Systems Interrogation Questions: Bytes

These questions serve as a long-term research log to bridge fundamental experiments with production software (SQLite, Redis, Ghostty, jemalloc, Linux).

---

## 1. Operating Systems & Kernel Virtual Memory
- **Q1**: Why does SQLite use 4096-byte (4 KiB) pages by default instead of 512-byte or 64 KiB pages?
- **Q2**: Why does `mmap()` return memory addresses that are strictly aligned to 4096-byte page boundaries?
- **Q3**: Why is `memcpy()` in `glibc` / `musl` implemented using SIMD registers (`AVX-512` / `AVX2` / `rep movsb`) rather than simple `char` loops?

---

## 2. Network Protocols & Storage Engines
- **Q4**: Why is the Redis RESP protocol byte-oriented (e.g., `$3\r\nSET\r\n`) rather than binary-object serialized?
- **Q5**: How does SQLite parse variable-length integers (varints) from raw byte streams without triggering alignment faults?

---

## 3. High-Performance Terminals & Allocators
- **Q6**: Why does Ghostty scan raw UTF-8 bytes using SIMD registers instead of converting bytes to 32-bit Unicode code points (`uint32_t`) up front?
- **Q7**: Why does `jemalloc` align internal slab metadata to 64-byte boundaries?
