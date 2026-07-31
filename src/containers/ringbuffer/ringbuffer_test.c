#include "foundation/assert.h"
#include "core/arena.h"
#include "containers/ringbuffer.h"

void test_ringbuffer(void) {
    Arena *arena = arena_create(4096);
    RingBuffer rb = ringbuffer_create(arena, 4);

    ASSERT(ringbuffer_push(&rb, 10) == ERR_OK);
    ASSERT(ringbuffer_push(&rb, 20) == ERR_OK);
    ASSERT(ringbuffer_count(&rb) == 2);

    u8 val = 0;
    ASSERT(ringbuffer_pop(&rb, &val) == ERR_OK);
    ASSERT(val == 10);
    ASSERT(ringbuffer_count(&rb) == 1);

    arena_destroy(arena);
}
