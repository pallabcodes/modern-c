#include "foundation/assert.h"
#include "core/arena.h"
#include "allocator/pool.h"

void test_pool(void) {
    Arena *arena = arena_create(4096);
    PoolAllocator *pool = pool_create(arena, 32, 10);
    ASSERT(pool != NULL);

    void *p1 = pool_alloc(pool);
    void *p2 = pool_alloc(pool);
    ASSERT(p1 != NULL);
    ASSERT(p2 != NULL);
    ASSERT(p1 != p2);
    ASSERT(pool_allocated_chunks(pool) == 2);

    pool_free(pool, p1);
    ASSERT(pool_allocated_chunks(pool) == 1);

    arena_destroy(arena);
}
