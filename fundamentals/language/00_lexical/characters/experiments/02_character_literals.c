#include <stdio.h>
#include "foundation/types.h"

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmultichar"

int main(void) {
    printf("=== Lexical Characters Lab 02: Multi-character Literals & Type of 'a' ===\n");

    /* In C, 'a' has type int (sizeof('a') == sizeof(int)), NOT char! */
    printf("sizeof('a') in C: %zu bytes (Notice it equals sizeof(int) = %zu!)\n",
           sizeof('a'), sizeof(int));

    /* Multi-character integer literal 'ABCD' (Implementation-defined int encoding) */
    int multi_char = 'ABCD';
    printf("Multi-character literal 'ABCD' as hex integer: 0x%08X\n", multi_char);

    return 0;
}

#pragma GCC diagnostic pop
