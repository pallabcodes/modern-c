#include <stdio.h>

int main(void) {
    printf("=== Lexical Literals Lab 01: String Literal .rodata Storage ===\n");

    const char *str1 = "Hello, Systems Engineering!";
    const char *str2 = "Hello, Systems Engineering!";

    printf("str1 Address: %p\n", (void *)str1);
    printf("str2 Address: %p (Identical address! Compiler merges duplicate string literals in .rodata)\n",
           (void *)str2);

    return 0;
}
