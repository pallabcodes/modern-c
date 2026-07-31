#ifndef MODERN_C_FOUNDATION_ENDIAN_H
#define MODERN_C_FOUNDATION_ENDIAN_H

#include "foundation/types.h"
#include "foundation/compiler.h"

static FORCE_INLINE u16 endian_swap16(u16 val) {
    return (u16)((val << 8) | (val >> 8));
}

static FORCE_INLINE u32 endian_swap32(u32 val) {
    return ((val << 24) & 0xFF000000) |
           ((val << 8)  & 0x00FF0000) |
           ((val >> 8)  & 0x0000FF00) |
           ((val >> 24) & 0x000000FF);
}

static FORCE_INLINE u64 endian_swap64(u64 val) {
    return ((val << 56) & 0xFF00000000000000ULL) |
           ((val << 40) & 0x00FF000000000000ULL) |
           ((val << 24) & 0x0000FF0000000000ULL) |
           ((val << 8)  & 0x000000FF00000000ULL) |
           ((val >> 8)  & 0x00000000FF000000ULL) |
           ((val >> 24) & 0x0000000000FF0000ULL) |
           ((val >> 40) & 0x000000000000FF00ULL) |
           ((val >> 56) & 0x00000000000000FFULL);
}

#endif /* MODERN_C_FOUNDATION_ENDIAN_H */
