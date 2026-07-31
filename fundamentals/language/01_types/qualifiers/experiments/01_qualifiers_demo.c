#include <stdio.h>

int main(void) {
    printf("=== Types Lab 04: Type Qualifiers (const & volatile) ===\n");

    const int readonly_val = 100;
    volatile int hardware_reg = 0xAA;

    printf("Read-only const value:  %d\n", readonly_val);
    printf("Volatile MMIO register: 0x%02X (Compiler re-reads memory on every reference)\n", hardware_reg);

    return 0;
}
