#include "foundation/bit.h"
#include "memory/padding.h"

usize memory_calculate_struct_padding(const StructFieldDescriptor *fields, usize field_count, usize *out_total_size) {
    if (!fields || field_count == 0) {
        if (out_total_size) *out_total_size = 0;
        return 0;
    }

    usize current_offset = 0;
    usize total_padding = 0;
    usize max_alignment = 1;

    for (usize i = 0; i < field_count; ++i) {
        usize align = fields[i].alignment > 0 ? fields[i].alignment : 1;
        if (align > max_alignment) max_alignment = align;

        usize aligned_offset = bit_align_up(current_offset, align);
        total_padding += (aligned_offset - current_offset);

        current_offset = aligned_offset + fields[i].size;
    }

    usize final_size = bit_align_up(current_offset, max_alignment);
    total_padding += (final_size - current_offset);

    if (out_total_size) *out_total_size = final_size;
    return total_padding;
}
