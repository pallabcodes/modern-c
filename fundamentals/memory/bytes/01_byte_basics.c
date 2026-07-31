#include <stdio.h>
#include <limits.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 01: Byte Definition & CHAR_BIT ===\n");

    printf("CHAR_BIT: %d bits per byte on host architecture\n", CHAR_BIT);
    printf("sizeof(unsigned char): %zu byte (Guaranteed to be 1 by ISO C standard)\n", sizeof(unsigned char));
    printf("sizeof(u8):            %zu byte\n", sizeof(u8));
    printf("sizeof(u32):           %zu bytes\n", sizeof(u32));
    printf("sizeof(u64):           %zu bytes\n", sizeof(u64));

    u32 value = 0xAABBCCDD;
    const u8 *byte_ptr = (const u8 *)&value;

    printf("\nInspecting 32-bit integer 0xAABBCCDD as individual bytes:\n");
    for (usize i = 0; i < sizeof(value); ++i) {
        printf("  Byte [%zu] at address %p: 0x%02X\n",
               i, (const void *)&byte_ptr[i], byte_ptr[i]);
    }

    return 0;
}
