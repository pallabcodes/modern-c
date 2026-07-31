#include <ctype.h>
#include "diagnostics/memory_dump.h"

void diagnostics_memory_dump_hex(FILE *out, const void *ptr, usize size) {
    if (!out || !ptr || size == 0) return;
    const u8 *buf = (const u8 *)ptr;

    for (usize i = 0; i < size; i += 16) {
        fprintf(out, "%08lX  ", (unsigned long)(uptr)(buf + i));
        for (usize j = 0; j < 16; ++j) {
            if (i + j < size) {
                fprintf(out, "%02X ", buf[i + j]);
            } else {
                fprintf(out, "   ");
            }
        }
        fprintf(out, " |");
        for (usize j = 0; j < 16 && (i + j) < size; ++j) {
            u8 c = buf[i + j];
            fprintf(out, "%c", isprint(c) ? c : '.');
        }
        fprintf(out, "|\n");
    }
}
