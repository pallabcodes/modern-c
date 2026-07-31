#ifndef MODERN_C_CORE_BUFFER_H
#define MODERN_C_CORE_BUFFER_H

#include "foundation/types.h"
#include "foundation/error.h"

typedef struct Buffer {
    u8 *data;
    usize size;
} Buffer;

Buffer buffer_create(usize size);
void buffer_free(Buffer *buf);
ErrorCode buffer_write(Buffer *buf, usize offset, const void *src, usize length);
ErrorCode buffer_read(const Buffer *buf, usize offset, void *dest, usize length);

#endif /* MODERN_C_CORE_BUFFER_H */
