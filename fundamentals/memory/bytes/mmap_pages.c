#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <sys/mman.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Memory Bytes Layer 4 OS: Virtual Memory Pages & mmap() ===\n");

    long page_size = sysconf(_SC_PAGESIZE);
    printf("OS Virtual Memory Page Size: %ld bytes (Typically 4096 bytes / 4KB)\n", page_size);

    /* Allocate 2 pages (8192 bytes) directly from OS kernel using mmap() */
    usize alloc_bytes = (usize)page_size * 2;
    u8 *page_ptr = (u8 *)mmap(NULL, alloc_bytes, PROT_READ | PROT_WRITE,
                               MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

    if (page_ptr == MAP_FAILED) {
        perror("mmap failed");
        return 1;
    }

    printf("mmap() Page Base Address: %p (100%% Page Aligned to 4096-byte boundary!)\n", (void *)page_ptr);
    printf("Is Base Address 4096-byte Aligned? %s\n",
           (((uintptr_t)page_ptr % (uintptr_t)page_size) == 0) ? "YES" : "NO");

    /* Touch first byte of Page 1 and Page 2 (Triggers Page Faults in OS kernel to map physical RAM) */
    page_ptr[0] = 0xAA;
    page_ptr[page_size] = 0xBB;
    printf("Successfully wrote to Page 1 [0x%02X] and Page 2 [0x%02X]\n", page_ptr[0], page_ptr[page_size]);

    munmap(page_ptr, alloc_bytes);
    return 0;
}
