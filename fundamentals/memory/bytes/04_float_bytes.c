#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 04: IEEE 754 Floating-Point Byte Layout ===\n");

    f32 f = 3.14159265f;
    u32 raw_bits;
    __builtin_memcpy(&raw_bits, &f, sizeof(f));

    const u8 *bytes = (const u8 *)&f;

    printf("Float Value: %.8f (Size: %zu bytes)\n", f, sizeof(f));
    printf("Raw Memory Hex Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",
           bytes[0], bytes[1], bytes[2], bytes[3]);
    printf("32-bit Integer Bit Pattern: 0x%08X\n", raw_bits);

    u32 sign = (raw_bits >> 31) & 1;
    u32 exponent = (raw_bits >> 23) & 0xFF;
    u32 mantissa = raw_bits & 0x7FFFFF;

    printf("  - Sign Bit:     %u (%s)\n", sign, sign ? "Negative" : "Positive");
    printf("  - Exponent:     %u (Biased: %d)\n", exponent, (int)exponent - 127);
    printf("  - Mantissa Bit: 0x%06X\n", mantissa);

    return 0;
}
