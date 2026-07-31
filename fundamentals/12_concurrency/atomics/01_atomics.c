#include <stdio.h>
#include <stdatomic.h>
#include "foundation/types.h"

int main(void) {
    printf("=== Module 12 Concurrency: C11 _Atomic Fetch-and-Add & CAS ===\n");

    _Atomic u64 counter = 0;

    u64 prev = atomic_fetch_add_explicit(&counter, 10, memory_order_relaxed);
    printf("atomic_fetch_add(+10): Previous Value = %lu, Current Value = %lu\n",
           prev, atomic_load_explicit(&counter, memory_order_relaxed));

    u64 expected = 10;
    u64 desired = 100;
    bool success = atomic_compare_exchange_strong_explicit(
        &counter, &expected, desired,
        memory_order_acq_rel, memory_order_relaxed
    );

    printf("atomic_compare_exchange(10 -> 100): %s, New Value = %lu\n",
           success ? "SUCCESS" : "FAILED", atomic_load(&counter));

    return 0;
}
