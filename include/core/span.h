#ifndef MODERN_C_CORE_SPAN_H
#define MODERN_C_CORE_SPAN_H

#include "foundation/types.h"
#include "foundation/error.h"

typedef struct Span {
    const u8 *ptr;
    usize len;
} Span;

Span span_create(const void *ptr, usize len);
Span span_slice(Span span, usize start, usize end);
bool span_equals(Span a, Span b);

#endif /* MODERN_C_CORE_SPAN_H */
