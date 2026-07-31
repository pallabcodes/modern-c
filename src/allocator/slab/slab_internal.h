#ifndef MODERN_C_ALLOCATOR_SLAB_INTERNAL_H
#define MODERN_C_ALLOCATOR_SLAB_INTERNAL_H

#include "allocator/slab.h"

typedef struct SlabObjectNode {
    struct SlabObjectNode *next;
} SlabObjectNode;

struct SlabAllocator {
    SlabObjectNode *free_list;
    usize object_size;
    usize objects_per_slab;
    usize allocated_count;
    usize total_capacity;
    Arena *arena;
};

#endif /* MODERN_C_ALLOCATOR_SLAB_INTERNAL_H */
