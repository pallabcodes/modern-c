#ifndef MODERN_C_MEMORY_LAYOUT_H
#define MODERN_C_MEMORY_LAYOUT_H

#include "foundation/types.h"

typedef struct MemoryLayout {
    usize size;
    usize alignment;
} MemoryLayout;

MemoryLayout memory_layout_create(usize size, usize alignment);
bool memory_layout_equals(MemoryLayout a, MemoryLayout b);

#endif /* MODERN_C_MEMORY_LAYOUT_H */
