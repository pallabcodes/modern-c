#include <stdio.h>

/* Separate namespaces in C: Struct Tag vs Ordinary Variable vs Struct Member */
struct point {
    int point; /* Struct member namespace */
};

int main(void) {
    printf("=== Lexical Identifiers Lab 01: Distinct C Namespaces ===\n");

    int point = 42; /* Ordinary variable namespace */
    struct point p = { .point = 100 };

    printf("Local variable 'point': %d\n", point);
    printf("Struct member 'p.point': %d\n", p.point);

    return 0;
}
