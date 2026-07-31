#include <stdio.h>
#include <stddef.h>
#include "foundation/types.h"

/* Struct Bitfield: Compact flag storage packed by compiler into single integer storage unit */
typedef struct PackedFlags {
    u32 is_readable   : 1;
    u32 is_writable   : 1;
    u32 is_executable : 1;
    u32 log_level     : 4;   /* Stores 0..15 */
    u32 reserved      : 25;  /* Fill out remaining 32-bit storage unit */
} PackedFlags;

int main(void) {
    printf("=== Memory Bits Lab 04: C Struct Bit-Fields & Packing ===\n");

    printf("PackedFlags Size: %zu bytes (Fits 31 boolean/integer flags into single 32-bit u32!)\n",
           sizeof(PackedFlags));

    PackedFlags flags = {
        .is_readable = 1,
        .is_writable = 0,
        .is_executable = 1,
        .log_level = 12
    };

    printf("  - is_readable:   %u\n", flags.is_readable);
    printf("  - is_writable:   %u\n", flags.is_writable);
    printf("  - is_executable: %u\n", flags.is_executable);
    printf("  - log_level:     %u\n", flags.log_level);

    return 0;
}
