#include <stdio.h>
#include <stdint.h>

int main(void) {
    printf("=== Types Lab 02: Host Data Model & LP64 vs LLP64 Portability ===\n");

    printf("sizeof(int):     %zu bytes\n", sizeof(int));
    printf("sizeof(long):    %zu bytes\n", sizeof(long));
    printf("sizeof(void *):  %zu bytes\n", sizeof(void *));

    if (sizeof(int) == 4 && sizeof(long) == 8 && sizeof(void *) == 8) {
        printf("Host Platform Data Model: LP64 (64-bit Linux / macOS / POSIX)\n");
    } else if (sizeof(int) == 4 && sizeof(long) == 4 && sizeof(void *) == 8) {
        printf("Host Platform Data Model: LLP64 (64-bit Windows / MSVC)\n");
    } else if (sizeof(int) == 4 && sizeof(long) == 4 && sizeof(void *) == 4) {
        printf("Host Platform Data Model: ILP32 (32-bit Architecture)\n");
    } else {
        printf("Host Platform Data Model: Implementation-Defined\n");
    }

    return 0;
}
