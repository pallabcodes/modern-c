#ifndef MODERN_C_ALLOCATOR_FREELIST_H
#define MODERN_C_ALLOCATOR_FREELIST_H

#include "foundation/types.h"
#include "core/arena.h"

typedef struct FreeListAllocator FreeListAllocator;

FreeListAllocator *freelist_create(Arena *arena, usize capacity);
void *freelist_alloc(FreeListAllocator *fl, usize size, usize alignment);
void freelist_free(FreeListAllocator *fl, void *ptr);

#endif /* MODERN_C_ALLOCATOR_FREELIST_H */
