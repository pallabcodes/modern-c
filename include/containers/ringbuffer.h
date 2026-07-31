#ifndef MODERN_C_CONTAINERS_RINGBUFFER_H
#define MODERN_C_CONTAINERS_RINGBUFFER_H

#include "foundation/types.h"
#include "foundation/error.h"
#include "core/arena.h"

typedef struct RingBuffer {
    u8 *buffer;
    usize capacity;
    usize head;
    usize tail;
    usize count;
} RingBuffer;

RingBuffer ringbuffer_create(Arena *arena, usize capacity);
ErrorCode ringbuffer_push(RingBuffer *rb, u8 byte_val);
ErrorCode ringbuffer_pop(RingBuffer *rb, u8 *out_byte);
usize ringbuffer_count(const RingBuffer *rb);

#endif /* MODERN_C_CONTAINERS_RINGBUFFER_H */
