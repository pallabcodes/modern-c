# Production Case Studies: How Real Systems Manipulate Raw Bytes

Every production database, OS kernel, network protocol, and high-performance terminal operates on raw bytes.

---

## 1. SQLite Database Page Engine
- **Page Size**: SQLite divides database files into contiguous 4096-byte (or 512-65536 byte) pages.
- **Byte Parsing**: B-Tree cell pointers, header flags, and varints are parsed directly from raw `uint8_t *` byte offsets without struct padding hazards.

## 2. Redis RESP Network Protocol
- **Byte Stream Protocol**: Redis RESP3 protocol parses incoming TCP socket streams byte-by-byte (e.g. `*2\r\n$3\r\nGET\r\n`).
- **Zero-Copy Slicing**: Raw byte pointer offsets avoid allocating intermediate memory strings.

## 3. Ghostty Terminal Parser
- **ANSI Escape Sequences**: Ghostty processes raw UTF-8 terminal byte streams (e.g. `\x1b[31m`).
- **SIMD Byte Scanning**: Scans for control characters (`0x1B`, `\n`) across 16/32 byte boundaries using AVX2/NEON SIMD registers.

## 4. Linux Kernel & Virtual Memory
- **Page Frames**: The OS kernel manages physical RAM in 4096-byte page frames (`PAGE_SIZE`).
- **System Calls**: `read()`, `write()`, `mmap()`, `epoll()` accept raw byte buffers (`void *buf`, `size_t count`).
