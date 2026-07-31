#include <stdio.h>

extern void test_foundation(void);
extern void test_arena(void);
extern void test_buffer(void);
extern void test_span(void);
extern void test_alignment(void);
extern void test_padding(void);
extern void test_layout(void);
extern void test_pool(void);
extern void test_freelist(void);
extern void test_slab_allocator(void);
extern void test_vector(void);
extern void test_ringbuffer(void);
extern void test_memory_dump(void);

int main(void) {
    printf("==================================================\n");
    printf(" Running Modern C Systems Memory Engine Test Suite \n");
    printf("==================================================\n");

    printf("[Layer 0] Testing Foundation...");
    test_foundation();
    printf(" PASS\n");

    printf("[Layer 1] Testing Arena Allocator...");
    test_arena();
    printf(" PASS\n");

    printf("[Layer 1] Testing Buffer Engine...");
    test_buffer();
    printf(" PASS\n");

    printf("[Layer 1] Testing Span Engine...");
    test_span();
    printf(" PASS\n");

    printf("[Layer 2] Testing Memory Alignment Engine...");
    test_alignment();
    printf(" PASS\n");

    printf("[Layer 2] Testing Struct Padding Engine...");
    test_padding();
    printf(" PASS\n");

    printf("[Layer 2] Testing Memory Layout Engine...");
    test_layout();
    printf(" PASS\n");

    printf("[Layer 3] Testing Pool Allocator...");
    test_pool();
    printf(" PASS\n");

    printf("[Layer 3] Testing FreeList Allocator...");
    test_freelist();
    printf(" PASS\n");

    test_slab_allocator();

    printf("[Layer 4] Testing Vector Container...");
    test_vector();
    printf(" PASS\n");

    printf("[Layer 4] Testing RingBuffer Container...");
    test_ringbuffer();
    printf(" PASS\n");

    printf("[Layer 5] Testing Memory Dump Diagnostics...\n");
    test_memory_dump();
    printf(" PASS\n");

    printf("==================================================\n");
    printf(" ALL 13 TEST SUITES PASSED CLEANLY!              \n");
    printf("==================================================\n");
    return 0;
}

