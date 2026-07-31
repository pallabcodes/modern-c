#include <stdio.h>
#include <string.h>
#include "foundation/types.h"

typedef struct BufferHeader {
    u32 id;
    usize len;
    char label[16];   /* Embedded array: copied BY VALUE in struct assignment */
    char *dynamic_ptr;/* Pointer member: only address copied (SHALLOW COPY hazard) */
} BufferHeader;

int main(void) {
    printf("=== Struct Experiment 03: Struct Assignment & Copy Semantics ===\n");

    char shared_heap_str[] = "Shared Heap String";

    BufferHeader b1 = {
        .id = 101,
        .len = 128,
        .label = "Buffer-Alpha",
        .dynamic_ptr = shared_heap_str
    };

    /* Struct Assignment: Bitwise memcpy of the struct fields */
    BufferHeader b2 = b1;

    printf("Original b1: label='%s', dynamic_ptr='%s' (%p)\n",
           b1.label, b1.dynamic_ptr, (void *)b1.dynamic_ptr);
    printf("Copied   b2: label='%s', dynamic_ptr='%s' (%p)\n",
           b2.label, b2.dynamic_ptr, (void *)b2.dynamic_ptr);

    /* Mutate embedded array in b2 */
    snprintf(b2.label, sizeof(b2.label), "Buffer-Beta");
    printf("\nAfter modifying b2.label:\n");
    printf("  b1.label: '%s' (Unchanged - Array copied by value)\n", b1.label);
    printf("  b2.label: '%s'\n", b2.label);

    /* Mutate pointer payload in b2 */
    b2.dynamic_ptr[0] = 'M';
    printf("\nAfter modifying b2.dynamic_ptr[0]:\n");
    printf("  b1.dynamic_ptr: '%s' (Mutated! Pointer copied SHALLOWLY)\n", b1.dynamic_ptr);

    return 0;
}
