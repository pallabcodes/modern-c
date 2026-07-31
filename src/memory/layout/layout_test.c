#include "foundation/assert.h"
#include "memory/layout.h"

void test_layout(void) {
    MemoryLayout l1 = memory_layout_create(13, 8);
    ASSERT(l1.size == 16);
    ASSERT(l1.alignment == 8);

    MemoryLayout l2 = memory_layout_create(16, 8);
    ASSERT(memory_layout_equals(l1, l2));
}
