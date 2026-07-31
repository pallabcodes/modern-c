#ifndef MODERN_C_CORE_ARENA_H
#define MODERN_C_CORE_ARENA_H

#include "foundation/types.h"
#include "foundation/error.h"

typedef struct Arena Arena;

Arena *arena_create(usize capacity);
void arena_destroy(Arena *arena);

void *arena_alloc(Arena *arena, usize size, usize alignment);
void arena_reset(Arena *arena);

usize arena_allocated_bytes(const Arena *arena);
usize arena_capacity_bytes(const Arena *arena);

#endif /* MODERN_C_CORE_ARENA_H */
