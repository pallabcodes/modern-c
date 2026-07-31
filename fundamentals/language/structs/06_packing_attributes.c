#include <stdio.h>
#include <stddef.h>
#include "foundation/types.h"

/* Aligned Struct */
typedef struct AlignedHeader {
    u8 tag;
    u64 timestamp;
    u16 flags;
} AlignedHeader;

/* Packed Struct: Forces 1-byte alignment (Eliminates padding, but degrades CPU memory access speed!) */
typedef struct __attribute__((packed)) PackedHeader {
    u8 tag;
    u64 timestamp;
    u16 flags;
} PackedHeader;

int main(void) {
    printf("=== Struct Experiment 06: Compiler Packing Attributes & Misalignment ===\n");

    printf("AlignedHeader Size: %zu bytes (Align: %zu)\n",
           sizeof(AlignedHeader), _Alignof(AlignedHeader));
    printf("  - timestamp offset: %zu (7 padding bytes inserted)\n",
           offsetof(AlignedHeader, timestamp));

    printf("\nPackedHeader Size:  %zu bytes (Align: %zu)\n",
           sizeof(PackedHeader), _Alignof(PackedHeader));
    printf("  - timestamp offset: %zu (ZERO padding bytes! Misaligned at byte offset 1)\n",
           offsetof(PackedHeader, timestamp));

    return 0;
}
