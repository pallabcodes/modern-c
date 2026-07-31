#include <stdio.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bits Lab 03: Hardware Bit Intrinsics (POPCNT, CLZ, CTZ) ===\n");

    u32 value = 0x000F0010; /* Bits set: 4 bits in 0xF + 1 bit at 0x10 = 5 bits */

    int popcnt = __builtin_popcount(value);
    int clz = __builtin_clz(value);  /* Count Leading Zeros */
    int ctz = __builtin_ctz(value);  /* Count Trailing Zeros */

    printf("Value: 0x%08X\n", value);
    printf("  - Population Count (POPCNT): %d bits set to 1 (Hardware instruction!)\n", popcnt);
    printf("  - Leading Zeros (CLZ):       %d bits\n", clz);
    printf("  - Trailing Zeros (CTZ):      %d bits\n", ctz);

    /* Fast Power-of-2 Check via Bitwise Trick: (val & (val - 1)) == 0 */
    u32 pow2_test = 64;
    u32 non_pow2 = 65;
    printf("\nPower-of-2 Test via Bitwise Trick:\n");
    printf("  - 64 is Power of 2? %s\n", (pow2_test > 0 && (pow2_test & (pow2_test - 1)) == 0) ? "YES" : "NO");
    printf("  - 65 is Power of 2? %s\n", (non_pow2 > 0 && (non_pow2 & (non_pow2 - 1)) == 0) ? "YES" : "NO");

    return 0;
}
