#include <stdio.h>
#include <stddef.h>
#include "foundation/types.h"

/* Struct 1: Unoptimized field ordering (24 bytes due to alignment padding) */
typedef struct UnoptimizedPerson {
    u8 initial;      /* 1 byte + 7 bytes padding */
    u64 id;          /* 8 bytes (must align to 8-byte boundary) */
    u8 category;     /* 1 byte + 7 bytes trailing padding */
} UnoptimizedPerson;

/* Struct 2: Optimized field ordering (16 bytes, 33% memory savings) */
typedef struct OptimizedPerson {
    u64 id;          /* 8 bytes */
    u8 initial;      /* 1 byte */
    u8 category;     /* 1 byte + 6 bytes trailing padding */
} OptimizedPerson;

int main(void) {
    printf("=== Struct Experiment 01: Layout, Alignment & Padding ===\n");

    printf("UnoptimizedPerson Size: %zu bytes (Align: %zu)\n",
           sizeof(UnoptimizedPerson), _Alignof(UnoptimizedPerson));
    printf("  - initial offset:  %zu\n", offsetof(UnoptimizedPerson, initial));
    printf("  - id offset:       %zu (7 padding bytes inserted)\n", offsetof(UnoptimizedPerson, id));
    printf("  - category offset: %zu\n", offsetof(UnoptimizedPerson, category));

    printf("OptimizedPerson Size:   %zu bytes (Align: %zu)\n",
           sizeof(OptimizedPerson), _Alignof(OptimizedPerson));
    printf("  - id offset:       %zu\n", offsetof(OptimizedPerson, id));
    printf("  - initial offset:  %zu\n", offsetof(OptimizedPerson, initial));
    printf("  - category offset: %zu\n", offsetof(OptimizedPerson, category));
    printf("Memory Saved: %zu bytes per instance!\n",
           sizeof(UnoptimizedPerson) - sizeof(OptimizedPerson));

    return 0;
}
