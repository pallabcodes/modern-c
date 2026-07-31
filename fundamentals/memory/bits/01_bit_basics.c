#include <stdio.h>
#include "foundation/types.h"

void print_bits32(u32 val) {
    for (int i = 31; i >= 0; --i) {
        printf("%d", (val >> i) & 1);
        if (i % 8 == 0 && i != 0) printf(" ");
    }
    printf("\n");
}

int main(void) {
    printf("=== Memory Bits Lab 01: Bitwise Operations (AND, OR, XOR, NOT, Shift) ===\n");

    u32 a = 0x0F0F0F0F;
    u32 b = 0xAA55AA55;

    printf("a:       "); print_bits32(a);
    printf("b:       "); print_bits32(b);
    printf("a & b:   "); print_bits32(a & b);
    printf("a | b:   "); print_bits32(a | b);
    printf("a ^ b:   "); print_bits32(a ^ b);
    printf("~a:      "); print_bits32(~a);
    printf("a << 4:  "); print_bits32(a << 4);
    printf("a >> 4:  "); print_bits32(a >> 4);

    return 0;
}
