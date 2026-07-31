#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 05: Pointers as 64-bit Memory Addresses ===\n");

    u32 target_var = 0x11223344;
    u32 *ptr = &target_var;

    printf("sizeof(void *): %zu bytes on 64-bit architecture\n", sizeof(void *));
    printf("Target Address: %p\n", (void *)ptr);

    /* Inspect pointer itself as an 8-byte object in memory */
    const u8 *ptr_bytes = (const u8 *)&ptr;
    printf("Pointer Object Memory Bytes:\n  ");
    for (usize i = 0; i < sizeof(ptr); ++i) {
        printf("0x%02X ", ptr_bytes[i]);
    }
    printf("\n");

    return 0;
}
