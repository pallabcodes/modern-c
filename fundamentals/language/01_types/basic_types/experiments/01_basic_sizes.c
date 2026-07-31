#include <stdio.h>
#include <stdint.h>

int main(void) {
    printf("=== Types Lab 01: Basic Scalar & Fixed-Width Types ===\n");

    printf("sizeof(char):      %zu byte\n", sizeof(char));
    printf("sizeof(short):     %zu bytes\n", sizeof(short));
    printf("sizeof(int):       %zu bytes\n", sizeof(int));
    printf("sizeof(long):      %zu bytes\n", sizeof(long));
    printf("sizeof(long long): %zu bytes\n", sizeof(long long));
    printf("sizeof(uintptr_t): %zu bytes (Holds full 64-bit memory pointer!)\n", sizeof(uintptr_t));

    return 0;
}
