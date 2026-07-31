#include <stdio.h>
#include "foundation/assert.h"
#include "core/arena.h"
#include "allocator/slab.h"

typedef struct SampleObject {
    u64 id;
    u64 data[3];
} SampleObject;

void test_slab_allocator(void) {
    printf("[Layer 3] Testing Slab Allocator Subsystem... ");

    Arena *arena = arena_create(1024 * 16);
    ASSERT(arena != NULL);

    SlabAllocator *slab = slab_create(arena, sizeof(SampleObject), 10);
    ASSERT(slab != NULL);
    ASSERT(slab_capacity_objects(slab) == 10);
    ASSERT(slab_allocated_objects(slab) == 0);

    SampleObject *obj1 = (SampleObject *)slab_alloc(slab);
    SampleObject *obj2 = (SampleObject *)slab_alloc(slab);
    ASSERT(obj1 != NULL);
    ASSERT(obj2 != NULL);
    ASSERT(obj1 != obj2);
    ASSERT(slab_allocated_objects(slab) == 2);

    obj1->id = 0xDEADBEEF;
    obj2->id = 0xCAFEBABE;

    slab_free(slab, obj1);
    ASSERT(slab_allocated_objects(slab) == 1);

    SampleObject *obj3 = (SampleObject *)slab_alloc(slab);
    ASSERT(obj3 == obj1); /* Reused freed memory chunk cleanly */
    obj3->id = 0xFEEDFACE;
    ASSERT(obj3->id == 0xFEEDFACE);
    ASSERT(slab_allocated_objects(slab) == 2);

    arena_destroy(arena);
    printf("PASS\n");
}
