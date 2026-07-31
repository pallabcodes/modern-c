#include <stdio.h>
#include "foundation/types.h"

#define FLAG_READ    (1U << 0)  /* 0x01 */
#define FLAG_WRITE   (1U << 1)  /* 0x02 */
#define FLAG_EXEC    (1U << 2)  /* 0x04 */
#define FLAG_DIRTY   (1U << 3)  /* 0x08 */

int main(void) {
    printf("=== Memory Bits Lab 02: Bit Flags & Masking Operations ===\n");

    u32 flags = 0;

    /* Set READ and WRITE flags */
    flags |= (FLAG_READ | FLAG_WRITE);
    printf("Flags after set READ | WRITE: 0x%02X\n", flags);
    printf("  - Is READ set?  %s\n", (flags & FLAG_READ) ? "YES" : "NO");
    printf("  - Is EXEC set?  %s\n", (flags & FLAG_EXEC) ? "YES" : "NO");

    /* Toggle EXEC flag */
    flags ^= FLAG_EXEC;
    printf("\nFlags after toggle EXEC: 0x%02X\n", flags);
    printf("  - Is EXEC set?  %s\n", (flags & FLAG_EXEC) ? "YES" : "NO");

    /* Clear WRITE flag */
    flags &= ~FLAG_WRITE;
    printf("\nFlags after clear WRITE: 0x%02X\n", flags);
    printf("  - Is WRITE set? %s\n", (flags & FLAG_WRITE) ? "YES" : "NO");

    return 0;
}
