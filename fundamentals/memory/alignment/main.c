#include <stdio.h>
#include "foundation/types.h"
#include "foundation/bit.h"
#include "memory/alignment.h"

int main(void) {
    printf("==================================================\n");
    printf(" Fundamentals Lab: Hardware Pointer Alignment     \n");
    printf("==================================================\n");

    u8 raw_buffer[128] = {0};
    u8 *base_ptr = &raw_buffer[0];
    u8 *misaligned_ptr = &raw_buffer[5];

    printf("Base Buffer Address:         %p (Aligned 16: %s)\n",
           (void *)base_ptr, memory_is_aligned(base_ptr, 16) ? "YES" : "NO");
    printf("Misaligned Pointer (+5):     %p (Aligned 8:  %s)\n",
           (void *)misaligned_ptr, memory_is_aligned(misaligned_ptr, 8) ? "YES" : "NO");

    usize pad_8 = memory_alignment_padding(misaligned_ptr, 8);
    usize pad_16 = memory_alignment_padding(misaligned_ptr, 16);

    printf("Padding required for 8-byte align:  %zu bytes -> %p\n",
           pad_8, (void *)(misaligned_ptr + pad_8));
    printf("Padding required for 16-byte align: %zu bytes -> %p\n",
           pad_16, (void *)(misaligned_ptr + pad_16));

    return 0;
}
