#include <stdio.h>
#include <limits.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Lexical Characters Lab 01: Char Types & Implementation Signedness ===\n");

    printf("CHAR_BIT:       %d bits\n", CHAR_BIT);
    printf("CHAR_MIN:       %d\n", CHAR_MIN);
    printf("CHAR_MAX:       %d\n", CHAR_MAX);
    printf("Is plain char signed on this host platform? %s\n",
           (CHAR_MIN < 0) ? "YES (Signed)" : "NO (Unsigned)");

    char plain_c = (char)0xFF;
    signed char signed_c = (signed char)0xFF;
    unsigned char unsigned_c = 0xFF;

    printf("\nByte 0xFF Representation across char types:\n");
    printf("  - plain char int value:    %d\n", (int)plain_c);
    printf("  - signed char int value:   %d\n", (int)signed_c);
    printf("  - unsigned char int value: %u\n", (unsigned int)unsigned_c);

    return 0;
}
