#include <string.h>
#include <stddef.h>
#include "foundation/assert.h"
#include "containers/vector.h"

Vector vector_create(Arena *arena, usize item_size, usize initial_capacity) {
    ASSERT(arena != NULL);
    ASSERT(item_size > 0);

    Vector vec;
    vec.item_size = item_size;
    vec.capacity = initial_capacity > 0 ? initial_capacity : 8;
    vec.len = 0;
    vec.arena = arena;
    vec.data = (u8 *)arena_alloc(arena, vec.item_size * vec.capacity, _Alignof(max_align_t));
    return vec;
}

ErrorCode vector_push(Vector *vec, const void *item) {
    if (!vec || !item) return ERR_INVALID_ARGUMENT;
    if (vec->len >= vec->capacity) return ERR_OUT_OF_MEMORY;

    memcpy(vec->data + (vec->len * vec->item_size), item, vec->item_size);
    vec->len++;
    return ERR_OK;
}

void *vector_get(const Vector *vec, usize index) {
    if (!vec || index >= vec->len) return NULL;
    return (void *)(vec->data + (index * vec->item_size));
}

usize vector_length(const Vector *vec) {
    return vec ? vec->len : 0;
}
