#include <stdio.h>
#include <stddef.h>
#include "foundation/types.h"

/* Struct 1: Unoptimized field ordering (24 bytes due to alignment padding) */
typedef struct UnoptimizedPerson {
    u8 initial;      /* 1 byte + 7 bytes padding */
    u64 id;          /* 8 bytes (must align to 8-byte boundary) */
    u8 category;     /* 1 byte + 7 bytes trailing padding */
} UnoptimizedPerson;

/* Struct 2: Optimized field ordering (16 bytes, 33% memory savings) */
typedef struct OptimizedPerson {
    u64 id;          /* 8 bytes */
    u8 initial;      /* 1 byte */
    u8 category;     /* 1 byte + 6 bytes trailing padding */
} OptimizedPerson;

/* Struct 3: Flexible Array Member (FAM) */
typedef struct DynamicPacket {
    u32 packet_id;   /* 4 bytes */
    u32 data_len;    /* 4 bytes */
    u8 payload[];    /* Flexible array member: 0 bytes in struct size */
} DynamicPacket;

int main(void) {
    printf("==================================================\n");
    printf(" Fundamentals Lab: Struct Memory Layout & Padding \n");
    printf("==================================================\n");

    printf("[1] UnoptimizedPerson Size: %zu bytes (Align: %zu)\n",
           sizeof(UnoptimizedPerson), _Alignof(UnoptimizedPerson));
    printf("    - initial offset:  %zu\n", offsetof(UnoptimizedPerson, initial));
    printf("    - id offset:       %zu (7 padding bytes inserted before)\n", offsetof(UnoptimizedPerson, id));
    printf("    - category offset: %zu\n", offsetof(UnoptimizedPerson, category));

    printf("\n[2] OptimizedPerson Size:   %zu bytes (Align: %zu)\n",
           sizeof(OptimizedPerson), _Alignof(OptimizedPerson));
    printf("    - id offset:       %zu\n", offsetof(OptimizedPerson, id));
    printf("    - initial offset:  %zu\n", offsetof(OptimizedPerson, initial));
    printf("    - category offset: %zu\n", offsetof(OptimizedPerson, category));
    printf("    Memory Saved: %zu bytes per instance!\n",
           sizeof(UnoptimizedPerson) - sizeof(OptimizedPerson));

    printf("\n[3] Flexible Array Member (FAM):\n");
    printf("    - Base DynamicPacket Struct Size: %zu bytes\n", sizeof(DynamicPacket));
    printf("    - payload FAM Offset:             %zu\n", offsetof(DynamicPacket, payload));

    return 0;
}
