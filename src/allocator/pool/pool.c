#include <stddef.h>
#include "foundation/assert.h"
#include "allocator/pool.h"

typedef struct PoolChunk {
    struct PoolChunk *next;
} PoolChunk;

struct PoolAllocator {
    PoolChunk *free_list;
    usize chunk_size;
    usize chunk_count;
    usize allocated_count;
};

PoolAllocator *pool_create(Arena *arena, usize chunk_size, usize chunk_count) {
    ASSERT(arena != NULL);
    ASSERT(chunk_size >= sizeof(PoolChunk));
    ASSERT(chunk_count > 0);

    PoolAllocator *pool = (PoolAllocator *)arena_alloc(arena, sizeof(PoolAllocator), _Alignof(PoolAllocator));
    if (!pool) return NULL;

    pool->chunk_size = chunk_size;
    pool->chunk_count = chunk_count;
    pool->allocated_count = 0;
    pool->free_list = NULL;

    u8 *buffer = (u8 *)arena_alloc(arena, chunk_size * chunk_count, _Alignof(max_align_t));
    if (!buffer) return NULL;

    for (usize i = 0; i < chunk_count; ++i) {
        PoolChunk *chunk = (PoolChunk *)(buffer + i * chunk_size);
        chunk->next = pool->free_list;
        pool->free_list = chunk;
    }

    return pool;
}

void *pool_alloc(PoolAllocator *pool) {
    if (!pool || !pool->free_list) return NULL;

    PoolChunk *chunk = pool->free_list;
    pool->free_list = chunk->next;
    pool->allocated_count++;
    return (void *)chunk;
}

void pool_free(PoolAllocator *pool, void *ptr) {
    if (!pool || !ptr) return;

    PoolChunk *chunk = (PoolChunk *)ptr;
    chunk->next = pool->free_list;
    pool->free_list = chunk;
    pool->allocated_count--;
}

usize pool_allocated_chunks(const PoolAllocator *pool) {
    return pool ? pool->allocated_count : 0;
}

usize pool_total_chunks(const PoolAllocator *pool) {
    return pool ? pool->chunk_count : 0;
}
