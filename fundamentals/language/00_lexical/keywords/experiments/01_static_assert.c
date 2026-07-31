#include <stdio.h>
#include <assert.h>

_Static_assert(sizeof(void *) == 8, "Target architecture must be 64-bit!");

int main(void) {
    printf("=== Lexical Keywords Lab 01: Compile-time _Static_assert Keyword ===\n");
    printf("Compile-time assertion PASSED: Pointer size is 8 bytes.\n");
    return 0;
}
