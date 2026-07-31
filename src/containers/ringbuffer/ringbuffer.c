#include <stddef.h>
#include "foundation/assert.h"
#include "containers/ringbuffer.h"

RingBuffer ringbuffer_create(Arena *arena, usize capacity) {
    ASSERT(arena != NULL);
    ASSERT(capacity > 0);

    RingBuffer rb;
    rb.capacity = capacity;
    rb.head = 0;
    rb.tail = 0;
    rb.count = 0;
    rb.buffer = (u8 *)arena_alloc(arena, capacity, _Alignof(max_align_t));
    return rb;
}

ErrorCode ringbuffer_push(RingBuffer *rb, u8 byte_val) {
    if (!rb || !rb->buffer) return ERR_INVALID_ARGUMENT;
    if (rb->count >= rb->capacity) return ERR_BUFFER_OVERFLOW;

    rb->buffer[rb->head] = byte_val;
    rb->head = (rb->head + 1) % rb->capacity;
    rb->count++;
    return ERR_OK;
}

ErrorCode ringbuffer_pop(RingBuffer *rb, u8 *out_byte) {
    if (!rb || !rb->buffer || !out_byte) return ERR_INVALID_ARGUMENT;
    if (rb->count == 0) return ERR_OUT_OF_BOUNDS;

    *out_byte = rb->buffer[rb->tail];
    rb->tail = (rb->tail + 1) % rb->capacity;
    rb->count--;
    return ERR_OK;
}

usize ringbuffer_count(const RingBuffer *rb) {
    return rb ? rb->count : 0;
}
