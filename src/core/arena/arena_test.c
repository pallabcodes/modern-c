#include "foundation/assert.h"
#include "core/arena.h"

void test_arena(void) {
    Arena *arena = arena_create(1024);
    ASSERT(arena != NULL);

    int *num = (int *)arena_alloc(arena, sizeof(int), _Alignof(int));
    ASSERT(num != NULL);
    *num = 42;
    ASSERT(*num == 42);

    void *ptr2 = arena_alloc(arena, 500, 16);
    ASSERT(ptr2 != NULL);
    ASSERT(((uptr)ptr2 % 16) == 0);

    arena_reset(arena);
    ASSERT(arena_allocated_bytes(arena) == 0);

    arena_destroy(arena);
}
