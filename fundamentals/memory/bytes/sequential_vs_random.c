#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "foundation/types.h"

#define BUFFER_SIZE (1024 * 1024 * 16) /* 16 MB Buffer */
#define ITERATIONS (BUFFER_SIZE)

int main(void) {
    printf("=== Memory Bytes Layer 6 Performance: Sequential vs Random Access ===\n");

    u8 *buffer = (u8 *)malloc(BUFFER_SIZE);
    usize *indices = (usize *)malloc(ITERATIONS * sizeof(usize));
    if (!buffer || !indices) return 1;

    for (usize i = 0; i < BUFFER_SIZE; ++i) buffer[i] = (u8)i;
    for (usize i = 0; i < ITERATIONS; ++i) indices[i] = ((usize)rand() * 1103515245 + 12345) % BUFFER_SIZE;

    /* 1. Sequential Byte Access (Hardware Prefetcher Streams L1/L2 Cache) */
    clock_t start_seq = clock();
    u64 sum_seq = 0;
    for (usize i = 0; i < BUFFER_SIZE; ++i) {
        sum_seq += buffer[i];
    }
    clock_t end_seq = clock();

    /* 2. Random Stride Byte Access (Triggers L1/L2/L3 Cache Misses & TLB Misses) */
    clock_t start_rand = clock();
    u64 sum_rand = 0;
    for (usize i = 0; i < ITERATIONS; ++i) {
        sum_rand += buffer[indices[i]];
    }
    clock_t end_rand = clock();

    double seq_ms = (double)(end_seq - start_seq) * 1000.0 / CLOCKS_PER_SEC;
    double rand_ms = (double)(end_rand - start_rand) * 1000.0 / CLOCKS_PER_SEC;

    printf("Sequential 16MB Byte Stream Time: %.3f ms (Hardware Prefetch Hit)\n", seq_ms);
    printf("Random 16MB Byte Stride Time:     %.3f ms (CPU Cache Miss Penalty: %.1fx slower!)\n",
           rand_ms, rand_ms / seq_ms);

    free(buffer);
    free(indices);
    return 0;
}
