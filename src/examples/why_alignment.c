#include <stdio.h>
#include "foundation/types.h"
#include "memory/alignment.h"

int main(void) {
    u8 buffer[32];
    u8 *unaligned_ptr = &buffer[3];

    printf("=== Concept Example: Why Alignment Matters ===\n");
    printf("Buffer Base Address:      %p\n", (void *)buffer);
    printf("Unaligned Pointer:        %p\n", (void *)unaligned_ptr);
    printf("Is 8-byte aligned?        %s\n", memory_is_aligned(unaligned_ptr, 8) ? "YES" : "NO");

    usize padding = memory_alignment_padding(unaligned_ptr, 8);
    u8 *aligned_ptr = unaligned_ptr + padding;
    printf("Required Padding:         %zu bytes\n", padding);
    printf("Aligned Pointer (8-byte): %p\n", (void *)aligned_ptr);
    printf("Is Aligned Pointer OK?    %s\n", memory_is_aligned(aligned_ptr, 8) ? "YES" : "NO");

    return 0;
}
