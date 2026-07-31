#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 02 Memory Access: Pointer Indirection & Stride Math ===\n");

    u64 arr[4] = {10, 20, 30, 40};
    u64 *ptr = arr;

    printf("arr Base Address: %p\n", (void *)arr);
    printf("ptr + 0: %p (Value: %lu)\n", (void *)(ptr + 0), *(ptr + 0));
    printf("ptr + 1: %p (Value: %lu, Stride: %zu bytes)\n",
           (void *)(ptr + 1), *(ptr + 1), (usize)(ptr + 1) - (usize)ptr);

    return 0;
}
