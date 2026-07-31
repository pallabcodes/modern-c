#include <stddef.h>
#include "foundation/assert.h"
#include "foundation/bit.h"
#include "allocator/freelist.h"

typedef struct Node {
    usize size;
    struct Node *next;
} Node;

struct FreeListAllocator {
    u8 *buffer;
    usize capacity;
    Node *free_head;
};

FreeListAllocator *freelist_create(Arena *arena, usize capacity) {
    ASSERT(arena != NULL);
    ASSERT(capacity >= sizeof(Node));

    FreeListAllocator *fl = (FreeListAllocator *)arena_alloc(arena, sizeof(FreeListAllocator), _Alignof(FreeListAllocator));
    if (!fl) return NULL;

    fl->buffer = (u8 *)arena_alloc(arena, capacity, _Alignof(max_align_t));
    if (!fl->buffer) return NULL;

    fl->capacity = capacity;
    fl->free_head = (Node *)fl->buffer;
    fl->free_head->size = capacity;
    fl->free_head->next = NULL;
    return fl;
}

void *freelist_alloc(FreeListAllocator *fl, usize size, usize alignment) {
    if (!fl || size == 0) return NULL;
    usize needed = bit_align_up(size, alignment > sizeof(usize) ? alignment : sizeof(usize));

    Node **prev = &fl->free_head;
    Node *curr = fl->free_head;

    while (curr) {
        if (curr->size >= needed) {
            void *allocated = (void *)curr;
            usize remaining = curr->size - needed;
            if (remaining >= sizeof(Node)) {
                Node *next_node = (Node *)((u8 *)allocated + needed);
                next_node->size = remaining;
                next_node->next = curr->next;
                *prev = next_node;
            } else {
                *prev = curr->next;
            }
            return allocated;
        }
        prev = &curr->next;
        curr = curr->next;
    }
    return NULL;
}

void freelist_free(FreeListAllocator *fl, void *ptr) {
    if (!fl || !ptr) return;
    /* Simplified immediate push to head for demonstration */
    Node *node = (Node *)ptr;
    node->size = sizeof(Node);
    node->next = fl->free_head;
    fl->free_head = node;
}
