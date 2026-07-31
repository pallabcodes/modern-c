#include <stdio.h>
#include <string.h>
#include "foundation/types.h"

__attribute__((noinline))
void copy_small_bytes(u8 *restrict dst, const u8 *restrict src) {
    /* Small 8-byte copy: Compiler optimizes into single MOV register instruction */
    memcpy(dst, src, 8);
}

__attribute__((noinline))
void copy_large_bytes(u8 *restrict dst, const u8 *restrict src) {
    /* Large 4096-byte copy: Compiler emits inline SIMD/AVX or call to libc memcpy */
    memcpy(dst, src, 4096);
}

int main(void) {
    printf("=== Memory Bytes Layer 2 Compiler: memcpy Inlining & Instructions ===\n");

    u8 src[4096] = {0xAB};
    u8 dst[4096] = {0};

    copy_small_bytes(dst, src);
    printf("Small 8-byte Copy Done (Optimized into single QWORD MOV instruction)\n");

    copy_large_bytes(dst, src);
    printf("Large 4096-byte Copy Done (Optimized into vector loop or rep movsb)\n");

    return 0;
}
