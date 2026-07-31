#include <stdio.h>
#include <string.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 06: Byte Slicing (memcpy & memcmp) ===\n");

    u8 src_buffer[16] = {0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08,
                         0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10};
    u8 dst_buffer[16] = {0};

    /* Byte-exact copy */
    memcpy(dst_buffer, src_buffer, sizeof(src_buffer));

    printf("memcmp(src, dst): %d (0 indicates 100%% byte-level match)\n",
           memcmp(src_buffer, dst_buffer, sizeof(src_buffer)));

    /* Mutate 1 byte */
    dst_buffer[7] = 0xFF;
    printf("After mutating byte [7]: memcmp(src, dst) = %d (Mismatch detected!)\n",
           memcmp(src_buffer, dst_buffer, sizeof(src_buffer)));

    return 0;
}
