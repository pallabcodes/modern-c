#include <stdio.h>
#include <stdalign.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 1: Hardware Pointer Alignment & _Alignof ===\n");

    printf("u8 alignment:      %zu byte\n", alignof(u8));
    printf("u16 alignment:     %zu bytes\n", alignof(u16));
    printf("u32 alignment:     %zu bytes\n", alignof(u32));
    printf("u64 alignment:     %zu bytes\n", alignof(u64));
    printf("max_align_t:       %zu bytes (Scalar alignment upper bound)\n", alignof(max_align_t));

    return 0;
}
