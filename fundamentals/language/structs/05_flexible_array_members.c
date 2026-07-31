#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "foundation/types.h"

typedef struct DynamicPacket {
    u32 packet_id;
    u32 payload_len;
    u8 payload[];   /* Flexible Array Member (FAM): 0 bytes in sizeof(DynamicPacket) */
} DynamicPacket;

int main(void) {
    printf("=== Struct Experiment 05: Flexible Array Members (FAM) Heap Alloc ===\n");

    const char text[] = "System V ABI Payload Stream";
    usize payload_len = strlen(text) + 1;

    /* Single contiguous allocation for struct header + payload bytes */
    usize total_bytes = sizeof(DynamicPacket) + payload_len;
    DynamicPacket *pkt = (DynamicPacket *)malloc(total_bytes);
    if (!pkt) return 1;

    pkt->packet_id = 999;
    pkt->payload_len = (u32)payload_len;
    memcpy(pkt->payload, text, payload_len);

    printf("DynamicPacket Base Size: %zu bytes\n", sizeof(DynamicPacket));
    printf("Allocated Total Size:    %zu bytes\n", total_bytes);
    printf("Header Address:  %p\n", (void *)pkt);
    printf("Payload Address: %p (Exact offset: %zu bytes)\n",
           (void *)pkt->payload, (usize)(pkt->payload - (u8 *)pkt));
    printf("Payload Contents: '%s'\n", (char *)pkt->payload);

    free(pkt);
    return 0;
}
