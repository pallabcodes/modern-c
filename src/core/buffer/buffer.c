#include <stdlib.h>
#include <string.h>
#include "core/buffer.h"

Buffer buffer_create(usize size) {
    Buffer buf;
    buf.data = (u8 *)malloc(size);
    buf.size = buf.data ? size : 0;
    return buf;
}

void buffer_free(Buffer *buf) {
    if (buf && buf->data) {
        free(buf->data);
        buf->data = NULL;
        buf->size = 0;
    }
}

ErrorCode buffer_write(Buffer *buf, usize offset, const void *src, usize length) {
    if (!buf || !buf->data || !src) return ERR_INVALID_ARGUMENT;
    if (offset + length > buf->size) return ERR_BUFFER_OVERFLOW;

    memcpy(buf->data + offset, src, length);
    return ERR_OK;
}

ErrorCode buffer_read(const Buffer *buf, usize offset, void *dest, usize length) {
    if (!buf || !buf->data || !dest) return ERR_INVALID_ARGUMENT;
    if (offset + length > buf->size) return ERR_OUT_OF_BOUNDS;

    memcpy(dest, buf->data + offset, length);
    return ERR_OK;
}
