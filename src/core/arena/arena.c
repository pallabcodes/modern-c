#include <stdlib.h>
#include <string.h>
#include "foundation/assert.h"
#include "foundation/bit.h"
#include "core/arena/arena_internal.h"

Arena *arena_create(usize capacity) {
    ASSERT(capacity > 0);
    Arena *arena = (Arena *)malloc(sizeof(Arena));
    if (!arena) return NULL;

    arena->buffer = (u8 *)malloc(capacity);
    if (!arena->buffer) {
        free(arena);
        return NULL;
    }

    arena->capacity = capacity;
    arena->offset = 0;
    return arena;
}

void arena_destroy(Arena *arena) {
    if (arena) {
        free(arena->buffer);
        free(arena);
    }
}

void *arena_alloc(Arena *arena, usize size, usize alignment) {
    ASSERT(arena != NULL);
    ASSERT(bit_is_power_of_two(alignment));

    uptr current_ptr = (uptr)arena->buffer + arena->offset;
    uptr aligned_ptr = (current_ptr + alignment - 1) & ~(alignment - 1);
    usize padding = aligned_ptr - current_ptr;

    if (arena->offset + padding + size > arena->capacity) {
        return NULL; /* Out of arena memory */
    }

    arena->offset += padding + size;
    return (void *)aligned_ptr;
}

void arena_reset(Arena *arena) {
    if (arena) {
        arena->offset = 0;
    }
}

usize arena_allocated_bytes(const Arena *arena) {
    return arena ? arena->offset : 0;
}

usize arena_capacity_bytes(const Arena *arena) {
    return arena ? arena->capacity : 0;
}
