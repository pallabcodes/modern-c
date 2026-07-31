#ifndef MODERN_C_ALLOCATOR_POOL_H
#define MODERN_C_ALLOCATOR_POOL_H

#include "foundation/types.h"
#include "core/arena.h"

typedef struct PoolAllocator PoolAllocator;

PoolAllocator *pool_create(Arena *arena, usize chunk_size, usize chunk_count);
void *pool_alloc(PoolAllocator *pool);
void pool_free(PoolAllocator *pool, void *ptr);

usize pool_allocated_chunks(const PoolAllocator *pool);
usize pool_total_chunks(const PoolAllocator *pool);

#endif /* MODERN_C_ALLOCATOR_POOL_H */
