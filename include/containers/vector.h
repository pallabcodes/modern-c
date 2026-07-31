#ifndef MODERN_C_CONTAINERS_VECTOR_H
#define MODERN_C_CONTAINERS_VECTOR_H

#include "foundation/types.h"
#include "foundation/error.h"
#include "core/arena.h"

typedef struct Vector {
    u8 *data;
    usize item_size;
    usize capacity;
    usize len;
    Arena *arena;
} Vector;

Vector vector_create(Arena *arena, usize item_size, usize initial_capacity);
ErrorCode vector_push(Vector *vec, const void *item);
void *vector_get(const Vector *vec, usize index);
usize vector_length(const Vector *vec);

#endif /* MODERN_C_CONTAINERS_VECTOR_H */
