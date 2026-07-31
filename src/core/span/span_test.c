#include "foundation/assert.h"
#include "core/span.h"

void test_span(void) {
    const char *text = "Hello Modern C Systems Memory Engine";
    Span s1 = span_create(text, 36);
    ASSERT(s1.len == 36);

    Span slice = span_slice(s1, 6, 14);
    ASSERT(slice.len == 8);

    Span s2 = span_create("Modern C", 8);
    ASSERT(span_equals(slice, s2));
}
