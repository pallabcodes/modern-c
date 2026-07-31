#ifndef MODERN_C_FOUNDATION_ASSERT_H
#define MODERN_C_FOUNDATION_ASSERT_H

#include <stdio.h>
#include <stdlib.h>
#include "foundation/compiler.h"

#define STATIC_ASSERT(cond, msg) _Static_assert(cond, msg)

#define ASSERT(cond) \
    do { \
        if (UNLIKELY(!(cond))) { \
            fprintf(stderr, "[ASSERT FAILED] %s at %s:%d\n", #cond, __FILE__, __LINE__); \
            abort(); \
        } \
    } while (0)

#define ASSERT_MSG(cond, msg) \
    do { \
        if (UNLIKELY(!(cond))) { \
            fprintf(stderr, "[ASSERT FAILED] %s: %s at %s:%d\n", #cond, msg, __FILE__, __LINE__); \
            abort(); \
        } \
    } while (0)

#endif /* MODERN_C_FOUNDATION_ASSERT_H */
