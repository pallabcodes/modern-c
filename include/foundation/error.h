#ifndef MODERN_C_FOUNDATION_ERROR_H
#define MODERN_C_FOUNDATION_ERROR_H

typedef enum ErrorCode {
    ERR_OK = 0,
    ERR_OUT_OF_MEMORY,
    ERR_INVALID_ARGUMENT,
    ERR_BUFFER_OVERFLOW,
    ERR_UNALIGNED_ACCESS,
    ERR_OUT_OF_BOUNDS,
    ERR_COUNT
} ErrorCode;

static inline const char *error_string(ErrorCode err) {
    switch (err) {
        case ERR_OK: return "ERR_OK";
        case ERR_OUT_OF_MEMORY: return "ERR_OUT_OF_MEMORY";
        case ERR_INVALID_ARGUMENT: return "ERR_INVALID_ARGUMENT";
        case ERR_BUFFER_OVERFLOW: return "ERR_BUFFER_OVERFLOW";
        case ERR_UNALIGNED_ACCESS: return "ERR_UNALIGNED_ACCESS";
        case ERR_OUT_OF_BOUNDS: return "ERR_OUT_OF_BOUNDS";
        default: return "ERR_UNKNOWN";
    }
}

#endif /* MODERN_C_FOUNDATION_ERROR_H */
