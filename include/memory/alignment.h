#ifndef MODERN_C_MEMORY_ALIGNMENT_H
#define MODERN_C_MEMORY_ALIGNMENT_H

#include "foundation/types.h"
#include "foundation/bit.h"

static inline bool memory_is_aligned(const void *ptr, usize alignment) {
    return ((uptr)ptr & (alignment - 1)) == 0;
}

static inline usize memory_alignment_padding(const void *ptr, usize alignment) {
    uptr p = (uptr)ptr;
    uptr aligned = (p + alignment - 1) & ~(alignment - 1);
    return aligned - p;
}

#endif /* MODERN_C_MEMORY_ALIGNMENT_H */
