# Engineering Reference: C11/C17 Memory Model & Atomics

## Memory Orderings (`stdatomic.h`)
- `memory_order_relaxed`: Guarantees atomicity of read/write, zero ordering bounds.
- `memory_order_acquire`: Prevents reads/writes from being reordered before this load.
- `memory_order_release`: Prevents reads/writes from being reordered after this store.
- `memory_order_seq_cst`: Sequentially consistent globally ordered memory fence.
