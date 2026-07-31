#include <string.h>
#include "core/span.h"

Span span_create(const void *ptr, usize len) {
    Span s;
    s.ptr = (const u8 *)ptr;
    s.len = ptr ? len : 0;
    return s;
}

Span span_slice(Span span, usize start, usize end) {
    if (start > span.len || end > span.len || start > end) {
        Span empty = {NULL, 0};
        return empty;
    }
    Span sliced;
    sliced.ptr = span.ptr + start;
    sliced.len = end - start;
    return sliced;
}

bool span_equals(Span a, Span b) {
    if (a.len != b.len) return false;
    if (a.ptr == b.ptr) return true;
    if (!a.ptr || !b.ptr) return false;
    return memcmp(a.ptr, b.ptr, a.len) == 0;
}
