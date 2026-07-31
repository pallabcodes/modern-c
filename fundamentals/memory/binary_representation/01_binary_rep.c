#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 1: Binary Representation (Integer & Float Bits) ===\n");

    u32 u = 0x80000001;
    i32 s = -2147483647;

    printf("Unsigned 0x80000001: %u\n", u);
    printf("Signed -2147483647:  %d (Two's Complement bit pattern matches unsigned 0x80000001!)\n", s);

    f32 f = -1.0f;
    u32 f_bits;
    __builtin_memcpy(&f_bits, &f, sizeof(f));
    printf("Float -1.0f Bit Pattern: 0x%08X (IEEE 754: Sign=1, Exp=127)\n", f_bits);

    return 0;
}
