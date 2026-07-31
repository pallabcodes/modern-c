#include "foundation/bit.h"
#include "memory/layout.h"

MemoryLayout memory_layout_create(usize size, usize alignment) {
    usize valid_align = bit_is_power_of_two(alignment) ? alignment : 1;
    MemoryLayout l;
    l.size = bit_align_up(size, valid_align);
    l.alignment = valid_align;
    return l;
}

bool memory_layout_equals(MemoryLayout a, MemoryLayout b) {
    return a.size == b.size && a.alignment == b.alignment;
}
