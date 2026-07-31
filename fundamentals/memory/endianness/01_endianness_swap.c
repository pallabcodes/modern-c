#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 1: Endianness Byte Swapping (Host vs Network Order) ===\n");

    u32 host_val = 0x12345678;
    u32 swapped = __builtin_bswap32(host_val);

    printf("Host Value:    0x%08X\n", host_val);
    printf("Swapped Value: 0x%08X (Byte Swap for Network Packet Transmission)\n", swapped);
    printf("Re-swapped:    0x%08X\n", __builtin_bswap32(swapped));

    return 0;
}
