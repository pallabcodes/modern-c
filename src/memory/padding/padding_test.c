#include "foundation/assert.h"
#include "memory/padding.h"

typedef struct Unoptimized {
    u8 a;
    u64 b;
    u8 c;
} Unoptimized;

void test_padding(void) {
    StructFieldDescriptor fields[] = {
        {"a", sizeof(u8), _Alignof(u8)},
        {"b", sizeof(u64), _Alignof(u64)},
        {"c", sizeof(u8), _Alignof(u8)},
    };

    usize total_size = 0;
    usize padding = memory_calculate_struct_padding(fields, 3, &total_size);

    ASSERT(total_size == sizeof(Unoptimized));
    ASSERT(padding == sizeof(Unoptimized) - (sizeof(u8) + sizeof(u64) + sizeof(u8)));
}
