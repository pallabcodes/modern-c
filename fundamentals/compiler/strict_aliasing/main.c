#include <stdio.h>
#include <string.h>
#include "foundation/types.h"

static f32 safe_type_punning_float(u32 int_bits) {
    f32 float_val;
    memcpy(&float_val, &int_bits, sizeof(float_val));
    return float_val;
}

int main(void) {
    printf("=== Fundamentals Lab: Strict Aliasing & Safe Type Punning ===\n");
    u32 ieee_one_bits = 0x3F800000; /* IEEE 754 float representation for 1.0f */

    f32 parsed_float = safe_type_punning_float(ieee_one_bits);
    printf("Safe memcpy Punning: 0x%08X -> %f\n", ieee_one_bits, (double)parsed_float);

    return 0;
}
