#include "foundation/assert.h"
#include "core/arena.h"
#include "allocator/freelist.h"

void test_freelist(void) {
    Arena *arena = arena_create(4096);
    FreeListAllocator *fl = freelist_create(arena, 2048);
    ASSERT(fl != NULL);

    void *p1 = freelist_alloc(fl, 128, 8);
    ASSERT(p1 != NULL);
    void *p2 = freelist_alloc(fl, 256, 16);
    ASSERT(p2 != NULL);

    freelist_free(fl, p1);
    arena_destroy(arena);
}
