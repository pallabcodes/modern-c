#include "foundation/assert.h"
#include "diagnostics/memory_dump.h"

void test_memory_dump(void) {
    u8 sample[] = "Modern C Systems Memory Engine Diagnostics";
    diagnostics_memory_dump_hex(stdout, sample, sizeof(sample) - 1);
}
