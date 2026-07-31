#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 03: Signed vs Unsigned Two's Complement Bytes ===\n");

    i8 pos_i8 = 42;
    i8 neg_i8 = -42;
    u8 raw_pos = *(u8 *)&pos_i8;
    u8 raw_neg = *(u8 *)&neg_i8;

    printf("  +42 as Signed i8:   0x%02X (Binary: ", raw_pos);
    for (int b = 7; b >= 0; --b) printf("%d", (raw_pos >> b) & 1);
    printf(")\n");

    printf("  -42 as Signed i8:   0x%02X (Binary: ", raw_neg);
    for (int b = 7; b >= 0; --b) printf("%d", (raw_neg >> b) & 1);
    printf(" [Two's Complement: ~42 + 1])\n");

    i32 neg_i32 = -1;
    const u8 *bytes_neg1 = (const u8 *)&neg_i32;
    printf("\n  -1 as Signed i32 (4 bytes): ");
    for (usize i = 0; i < sizeof(neg_i32); ++i) {
        printf("0x%02X ", bytes_neg1[i]);
    }
    printf("(All bits 1: 0xFFFFFFFF)\n");

    return 0;
}
