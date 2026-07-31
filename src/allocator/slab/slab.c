#include <stddef.h>
#include "foundation/assert.h"
#include "foundation/bit.h"
#include "allocator/slab/slab_internal.h"

SlabAllocator *slab_create(Arena *arena, usize object_size, usize objects_per_slab) {
    ASSERT(arena != NULL);
    ASSERT(object_size >= sizeof(SlabObjectNode));
    ASSERT(objects_per_slab > 0);

    usize aligned_obj_size = bit_align_up(object_size, _Alignof(max_align_t));

    SlabAllocator *slab = (SlabAllocator *)arena_alloc(arena, sizeof(SlabAllocator), _Alignof(SlabAllocator));
    if (!slab) return NULL;

    slab->object_size = aligned_obj_size;
    slab->objects_per_slab = objects_per_slab;
    slab->allocated_count = 0;
    slab->total_capacity = objects_per_slab;
    slab->free_list = NULL;
    slab->arena = arena;

    u8 *buffer = (u8 *)arena_alloc(arena, aligned_obj_size * objects_per_slab, _Alignof(max_align_t));
    if (!buffer) return NULL;

    for (usize i = 0; i < objects_per_slab; ++i) {
        SlabObjectNode *node = (SlabObjectNode *)(buffer + (i * aligned_obj_size));
        node->next = slab->free_list;
        slab->free_list = node;
    }

    return slab;
}

void *slab_alloc(SlabAllocator *slab) {
    if (!slab || !slab->free_list) return NULL;

    SlabObjectNode *node = slab->free_list;
    slab->free_list = node->next;
    slab->allocated_count++;
    return (void *)node;
}

void slab_free(SlabAllocator *slab, void *ptr) {
    if (!slab || !ptr) return;

    SlabObjectNode *node = (SlabObjectNode *)ptr;
    node->next = slab->free_list;
    slab->free_list = node;
    slab->allocated_count--;
}

usize slab_allocated_objects(const SlabAllocator *slab) {
    return slab ? slab->allocated_count : 0;
}

usize slab_capacity_objects(const SlabAllocator *slab) {
    return slab ? slab->total_capacity : 0;
}
