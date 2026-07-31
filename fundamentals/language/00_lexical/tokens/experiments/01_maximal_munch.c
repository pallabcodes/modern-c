#include <stdio.h>

int main(void) {
    printf("=== Lexical Tokens Lab 01: Maximal Munch Tokenization ===\n");

    int a = 10;
    int b = 20;

    /* Maximal Munch parses 'a++ + b' as (a++) + b */
    int res = a++ + b;

    printf("Result of 'a++ + b': %d (a becomes %d, b remains %d)\n", res, a, b);

    return 0;
}
