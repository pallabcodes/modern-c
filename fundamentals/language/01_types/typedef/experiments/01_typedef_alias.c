#include <stdio.h>
#include "foundation/types.h"

typedef u64 memory_size_t;

int main(void) {
    printf("=== Types Lab 05: typedef Type Aliases ===\n");

    memory_size_t size = 1024 * 1024;
    printf("memory_size_t value: %lu bytes (sizeof = %zu)\n", size, sizeof(memory_size_t));

    return 0;
}
