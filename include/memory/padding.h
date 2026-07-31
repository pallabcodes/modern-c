#ifndef MODERN_C_MEMORY_PADDING_H
#define MODERN_C_MEMORY_PADDING_H

#include "foundation/types.h"

typedef struct StructFieldDescriptor {
    const char *name;
    usize size;
    usize alignment;
} StructFieldDescriptor;

usize memory_calculate_struct_padding(const StructFieldDescriptor *fields, usize field_count, usize *out_total_size);

#endif /* MODERN_C_MEMORY_PADDING_H */
