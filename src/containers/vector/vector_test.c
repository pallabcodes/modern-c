#include "foundation/assert.h"
#include "core/arena.h"
#include "containers/vector.h"

void test_vector(void) {
    Arena *arena = arena_create(4096);
    Vector vec = vector_create(arena, sizeof(int), 10);

    for (int i = 0; i < 5; ++i) {
        ErrorCode err = vector_push(&vec, &i);
        ASSERT(err == ERR_OK);
    }

    ASSERT(vector_length(&vec) == 5);
    int *val3 = (int *)vector_get(&vec, 3);
    ASSERT(val3 != NULL && *val3 == 3);

    arena_destroy(arena);
}
