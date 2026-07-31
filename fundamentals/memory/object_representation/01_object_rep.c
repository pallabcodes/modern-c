#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 1: Object Representation vs Value Representation ===\n");

    u64 val = 0x0123456789ABCDEFULL;
    const u8 *obj_bytes = (const u8 *)&val;

    printf("Object Address: %p, Size: %zu bytes\n", (void *)&val, sizeof(val));
    printf("Object Byte Sequence: ");
    for (usize i = 0; i < sizeof(val); ++i) {
        printf("0x%02X ", obj_bytes[i]);
    }
    printf("\n");

    return 0;
}
