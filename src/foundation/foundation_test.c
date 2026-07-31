#include "foundation/types.h"
#include "foundation/macros.h"
#include "foundation/compiler.h"
#include "foundation/platform.h"
#include "foundation/assert.h"
#include "foundation/bit.h"
#include "foundation/endian.h"
#include "foundation/error.h"

void test_foundation(void) {
    ASSERT(bit_is_power_of_two(16));
    ASSERT(!bit_is_power_of_two(18));
    ASSERT(bit_align_up(17, 8) == 24);
    ASSERT(bit_align_down(17, 8) == 16);

    u16 val16 = 0x1234;
    ASSERT(endian_swap16(val16) == 0x3412);

    u32 val32 = 0x12345678;
    ASSERT(endian_swap32(val32) == 0x78563412);

    ASSERT(MIN(10, 20) == 10);
    ASSERT(MAX(10, 20) == 20);
    ASSERT(CLAMP(15, 10, 20) == 15);
    ASSERT(CLAMP(5, 10, 20) == 10);
}
