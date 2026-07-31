#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Fundamentals Lab: Byte Representation ===\n");
    u32 value = 0x12345678;
    const byte *raw_bytes = (const byte *)&value;

    printf("32-bit Integer Value: 0x%08X\n", value);
    printf("Byte Layout in Memory:\n");
    for (usize i = 0; i < sizeof(value); ++i) {
        printf("  Byte [%zu] at address %p: 0x%02X\n", i, (const void *)(raw_bytes + i), raw_bytes[i]);
    }

    bool is_little_endian = (raw_bytes[0] == 0x78);
    printf("Detected Architecture Endianness: %s\n", is_little_endian ? "Little-Endian" : "Big-Endian");

    return 0;
}
