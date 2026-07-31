#include <stdio.h>
#include <stddef.h>
#include <stdalign.h>
#include "foundation/types.h"

#define CACHE_LINE_SIZE 64

typedef struct CacheLineAligned {
    alignas(64) u64 counter;
    u8 padding[56]; /* Fills out entire 64-byte L1 Cache Line */
} CacheLineAligned;

int main(void) {
    printf("=== Memory Bytes Layer 5 Hardware: 64-Byte L1 Cache Lines ===\n");

    printf("Hardware L1 Cache Line Size: %d bytes\n", CACHE_LINE_SIZE);
    printf("CacheLineAligned Size:       %zu bytes (Align: %zu)\n",
           sizeof(CacheLineAligned), alignof(CacheLineAligned));

    CacheLineAligned threads_data[2];
    printf("Thread 0 Data Address: %p\n", (void *)&threads_data[0]);
    printf("Thread 1 Data Address: %p (Distance: %zu bytes = Exact 64-byte Cache Line!)\n",
           (void *)&threads_data[1], (uintptr_t)&threads_data[1] - (uintptr_t)&threads_data[0]);
    printf("False Sharing Eliminated: Thread 0 and Thread 1 reside on SEPARATE CPU L1 Cache Lines!\n");

    return 0;
}
