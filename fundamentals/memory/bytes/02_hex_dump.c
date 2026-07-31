#include <stdio.h>
#include <ctype.h>
#include "foundation/types.h"

void inspect_bytes_formatted(const void *ptr, usize len) {
    const u8 *bytes = (const u8 *)ptr;
    printf("Address         Hex Bytes                                        ASCII\n");
    printf("-----------------------------------------------------------------------\n");

    for (usize i = 0; i < len; i += 16) {
        printf("%p  ", (const void *)(bytes + i));

        /* Print 16 Hex Bytes */
        for (usize j = 0; j < 16; ++j) {
            if (i + j < len) {
                printf("%02X ", bytes[i + j]);
            } else {
                printf("   ");
            }
        }

        printf(" |");
        /* Print Printable ASCII characters */
        for (usize j = 0; j < 16 && (i + j) < len; ++j) {
            u8 c = bytes[i + j];
            printf("%c", isprint(c) ? c : '.');
        }
        printf("|\n");
    }
}

int main(void) {
    printf("=== Memory Bytes Lab 02: Formatted Hex & ASCII Memory Inspector ===\n");

    struct SampleData {
        u32 magic;
        char name[12];
        u64 val;
    } data = {
        .magic = 0xFEEDBEEF,
        .name = "ModernC-Byte",
        .val = 0x123456789ABCDEF0ULL
    };

    printf("Inspecting SampleData Struct (%zu bytes):\n\n", sizeof(data));
    inspect_bytes_formatted(&data, sizeof(data));

    return 0;
}
