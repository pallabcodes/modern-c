#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 07: Little-Endian vs Big-Endian Byte Order ===\n");

    u32 magic = 0x12345678;
    const u8 *byte_ptr = (const u8 *)&magic;

    printf("32-bit Value: 0x12345678\n");
    printf("Memory Byte Order: ");
    for (usize i = 0; i < sizeof(magic); ++i) {
        printf("[0x%02X] ", byte_ptr[i]);
    }
    printf("\n");

    if (byte_ptr[0] == 0x78) {
        printf("Detected Architecture: LITTLE-ENDIAN (Least Significant Byte 0x78 stored at lowest address)\n");
    } else if (byte_ptr[0] == 0x12) {
        printf("Detected Architecture: BIG-ENDIAN (Most Significant Byte 0x12 stored at lowest address)\n");
    } else {
        printf("Detected Architecture: UNKNOWN ENDIANNESS\n");
    }

    return 0;
}
