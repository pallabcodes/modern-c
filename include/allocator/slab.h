#ifndef MODERN_C_ALLOCATOR_SLAB_H
#define MODERN_C_ALLOCATOR_SLAB_H

#include "foundation/types.h"
#include "core/arena.h"

typedef struct SlabAllocator SlabAllocator;

SlabAllocator *slab_create(Arena *arena, usize object_size, usize objects_per_slab);
void *slab_alloc(SlabAllocator *slab);
void slab_free(SlabAllocator *slab, void *ptr);

usize slab_allocated_objects(const SlabAllocator *slab);
usize slab_capacity_objects(const SlabAllocator *slab);

#endif /* MODERN_C_ALLOCATOR_SLAB_H */
