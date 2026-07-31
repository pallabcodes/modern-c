#include <stdio.h>
#include <stdint.h>

int main(void) {
    printf("=== Types Lab 02: Unsigned Integer Modulo Wrap-around ===\n");

    uint32_t max_u32 = UINT32_MAX;
    printf("UINT32_MAX:      0x%08X (%u)\n", max_u32, max_u32);

    uint32_t wrapped = max_u32 + 1;
    printf("UINT32_MAX + 1:  0x%08X (%u) (Guaranteed modulo 2^32 wrap-around to 0!)\n", wrapped, wrapped);

    return 0;
}
