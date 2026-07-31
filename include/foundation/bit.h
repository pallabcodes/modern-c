#ifndef MODERN_C_FOUNDATION_BIT_H
#define MODERN_C_FOUNDATION_BIT_H

#include "foundation/types.h"
#include "foundation/compiler.h"

static FORCE_INLINE bool bit_is_power_of_two(usize x) {
    return x > 0 && (x & (x - 1)) == 0;
}

static FORCE_INLINE usize bit_align_up(usize value, usize alignment) {
    return (value + alignment - 1) & ~(alignment - 1);
}

static FORCE_INLINE usize bit_align_down(usize value, usize alignment) {
    return value & ~(alignment - 1);
}

#endif /* MODERN_C_FOUNDATION_BIT_H */
