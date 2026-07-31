#include <stdio.h>
#include <string.h>
#include "foundation/types.h"
#include "core/arena.h"
#include "memory/padding.h"
#include "diagnostics/memory_dump.h"

int main(int argc, char **argv) {
    printf("==================================================\n");
    printf(" Modern C Systems Memory Engine CLI v0.1.0        \n");
    printf("==================================================\n");

    if (argc > 1 && strcmp(argv[1], "--help") == 0) {
        printf("Usage: modern_c_cli [options]\n");
        printf("Options:\n");
        printf("  --dump     Perform a sample memory hex dump\n");
        printf("  --inspect  Inspect struct alignment and padding\n");
        return 0;
    }

    Arena *arena = arena_create(4096);
    if (!arena) {
        fprintf(stderr, "Failed to initialize primary memory arena.\n");
        return 1;
    }

    printf("[Engine] Initialized primary Arena capacity: %zu bytes\n", arena_capacity_bytes(arena));

    u8 *sample_data = (u8 *)arena_alloc(arena, 64, 16);
    if (sample_data) {
        for (u8 i = 0; i < 64; ++i) {
            sample_data[i] = (u8)(i * 3 + 0xA0);
        }
        printf("\n[Diagnostics] Primary Arena Memory Dump:\n");
        diagnostics_memory_dump_hex(stdout, sample_data, 64);
    }

    printf("\n[Engine] Primary Arena allocated: %zu / %zu bytes\n", arena_allocated_bytes(arena), arena_capacity_bytes(arena));

    arena_destroy(arena);
    printf("==================================================\n");
    printf(" Engine execution finished cleanly.               \n");
    printf("==================================================\n");
    return 0;
}
