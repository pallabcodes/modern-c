# Production Systems Interrogation Questions: Bits

- **Q1**: How do OS kernel page allocators use bit array bitmaps (`uint64_t bitmap[]`) to track millions of free memory pages with $O(1)$ `CTZ` instructions?
- **Q2**: Why does Redis Roaring Bitmaps use hardware `POPCNT` instructions for hyper-fast set intersection and cardinal counts?
- **Q3**: How do network protocols (TCP/IP, QUIC) pack packet header flags into 1-bit bitfield flags?
- **Q4**: Why does SQLite use bit-masking tricks (`(val & (val - 1)) == 0`) for fast power-of-2 page alignment checks?
