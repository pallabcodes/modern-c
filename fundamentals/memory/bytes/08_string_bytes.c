#include <stdio.h>
#include <string.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Lab 08: ASCII & UTF-8 Variable-Length String Bytes ===\n");

    const char ascii_str[] = "C17 Engine";
    const char utf8_str[] = "Modern C ⚡ Engine";

    printf("ASCII String: '%s'\n", ascii_str);
    printf("  - String Length: %zu chars, Memory Bytes: %zu (including null terminator \\0)\n",
           strlen(ascii_str), sizeof(ascii_str));

    printf("\nUTF-8 Multi-Byte String: '%s'\n", utf8_str);
    printf("  - String Length (strlen): %zu bytes, Memory Bytes: %zu\n",
           strlen(utf8_str), sizeof(utf8_str));

    printf("  - UTF-8 Multi-byte character ⚡ hex bytes: ");
    const u8 *bytes = (const u8 *)utf8_str;
    for (usize i = 0; i < sizeof(utf8_str) - 1; ++i) {
        if (bytes[i] > 0x7F) {
            printf("0x%02X ", bytes[i]);
        }
    }
    printf("\n");

    return 0;
}
