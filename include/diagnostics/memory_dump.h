#ifndef MODERN_C_DIAGNOSTICS_MEMORY_DUMP_H
#define MODERN_C_DIAGNOSTICS_MEMORY_DUMP_H

#include <stdio.h>
#include "foundation/types.h"

void diagnostics_memory_dump_hex(FILE *out, const void *ptr, usize size);

#endif /* MODERN_C_DIAGNOSTICS_MEMORY_DUMP_H */
