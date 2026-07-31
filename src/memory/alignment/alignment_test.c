#include "foundation/assert.h"
#include "memory/alignment.h"

void test_alignment(void) {
    u8 buffer[64] = {0};
    u8 *unaligned_ptr = &buffer[3];

    ASSERT(!memory_is_aligned(unaligned_ptr, 8));
    usize pad = memory_alignment_padding(unaligned_ptr, 8);
    ASSERT(pad == 5);
    ASSERT(memory_is_aligned(unaligned_ptr + pad, 8));
}
