#include <stdio.h>
#include "foundation/types.h"
#include "memory/padding.h"

typedef struct BadStruct {
    u8 a;
    u64 b;
    u8 c;
} BadStruct;

typedef struct OptimizedStruct {
    u64 b;
    u8 a;
    u8 c;
} OptimizedStruct;

int main(void) {
    printf("=== Concept Example: Why Struct Padding Matters ===\n");
    printf("Size of Unoptimized BadStruct:       %zu bytes\n", sizeof(BadStruct));
    printf("Size of Optimized Struct:            %zu bytes\n", sizeof(OptimizedStruct));
    printf("Memory Saved per Instance:           %zu bytes\n", sizeof(BadStruct) - sizeof(OptimizedStruct));

    StructFieldDescriptor fields[] = {
        {"a", sizeof(u8), _Alignof(u8)},
        {"b", sizeof(u64), _Alignof(u64)},
        {"c", sizeof(u8), _Alignof(u8)},
    };
    usize total_size = 0;
    usize padding = memory_calculate_struct_padding(fields, 3, &total_size);
    printf("Calculated Internal Padding:         %zu bytes\n", padding);

    return 0;
}
