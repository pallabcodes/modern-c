#include <stdio.h>
#include "foundation/types.h"

/* Small Struct (16 bytes = 2x u64): Passed via 2 CPU registers (RAX/RDX or RDI/RSI on System V AMD64 ABI) */
typedef struct SmallVector {
    u64 x;
    u64 y;
} SmallVector;

/* Large Struct (32 bytes = 4x u64): Exceeds 16-byte register limit, spilled to stack frame by caller! */
typedef struct LargeVector {
    u64 x;
    u64 y;
    u64 z;
    u64 w;
} LargeVector;

__attribute__((noinline))
u64 process_small_vector(SmallVector v) {
    return v.x + v.y;
}

__attribute__((noinline))
u64 process_large_vector(LargeVector v) {
    return v.x + v.y + v.z + v.w;
}

int main(void) {
    printf("=== Struct Experiment 04: System V AMD64 ABI Register vs Stack Passing ===\n");

    SmallVector sv = {.x = 10, .y = 20};
    LargeVector lv = {.x = 1, .y = 2, .z = 3, .w = 4};

    printf("SmallVector Size: %zu bytes <= 16 bytes (Passed via CPU Registers RDI/RSI)\n", sizeof(SmallVector));
    printf("  Sum: %lu\n", process_small_vector(sv));

    printf("\nLargeVector Size: %zu bytes > 16 bytes (Caller allocates hidden stack frame & passes pointer)\n", sizeof(LargeVector));
    printf("  Sum: %lu\n", process_large_vector(lv));

    return 0;
}
