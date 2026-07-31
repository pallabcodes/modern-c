#include "memory/alignment.h"

/* Realized alignment engine utilities */
usize memory_align_size(usize size, usize alignment) {
    return bit_align_up(size, alignment);
}
