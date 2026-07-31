#include <stdio.h>
#include <stddef.h>
#include "foundation/types.h"

typedef struct PaddedData {
    u8 c1;
    u32 i1;
    u8 c2;
    u64 l1;
} PaddedData;

int main(void) {
    printf("=== Module 1: Struct Member Padding Calculation ===\n");

    printf("PaddedData Size: %zu bytes (Align: %zu)\n", sizeof(PaddedData), _Alignof(PaddedData));
    printf("  - c1 offset: %zu\n", offsetof(PaddedData, c1));
    printf("  - i1 offset: %zu (3 padding bytes after c1)\n", offsetof(PaddedData, i1));
    printf("  - c2 offset: %zu\n", offsetof(PaddedData, c2));
    printf("  - l1 offset: %zu (7 padding bytes after c2)\n", offsetof(PaddedData, l1));

    return 0;
}
