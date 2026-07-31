#ifndef MODERN_C_CORE_ARENA_INTERNAL_H
#define MODERN_C_CORE_ARENA_INTERNAL_H

#include "core/arena.h"

struct Arena {
    u8 *buffer;
    usize capacity;
    usize offset;
};

#endif /* MODERN_C_CORE_ARENA_INTERNAL_H */
