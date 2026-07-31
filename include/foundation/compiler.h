#ifndef MODERN_C_FOUNDATION_COMPILER_H
#define MODERN_C_FOUNDATION_COMPILER_H

#if defined(__GNUC__) || defined(__clang__)
    #define FORCE_INLINE inline __attribute__((always_inline))
    #define NODISCARD __attribute__((warn_unused_result))
    #define PACKED __attribute__((packed))
    #define LIKELY(x) __builtin_expect(!!(x), 1)
    #define UNLIKELY(x) __builtin_expect(!!(x), 0)
#else
    #define FORCE_INLINE inline
    #define NODISCARD
    #define PACKED
    #define LIKELY(x) (x)
    #define UNLIKELY(x) (x)
#endif

#endif /* MODERN_C_FOUNDATION_COMPILER_H */
