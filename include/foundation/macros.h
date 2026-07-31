#ifndef MODERN_C_FOUNDATION_MACROS_H
#define MODERN_C_FOUNDATION_MACROS_H

#include "foundation/types.h"

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define CLAMP(x, lo, hi) (MIN(MAX((x), (lo)), (hi)))

#define ARRAY_SIZE(arr) (sizeof(arr) / sizeof((arr)[0]))

#define OFFSET_OF(type, member) ((usize)&(((type *)0)->member))

#define CONTAINER_OF(ptr, type, member) \
    ((type *)((char *)(ptr) - OFFSET_OF(type, member)))

#define UNUSED_PARAM(x) ((void)(x))

#endif /* MODERN_C_FOUNDATION_MACROS_H */
