# Systems Reference: Allocator Architecture

## 1. Linear Bump Allocator (`Arena`)
- **Latency**: $O(1)$ allocation (sub-nanosecond bump pointer arithmetic).
- **Deallocation**: Bulk $O(1)$ reset (`arena_reset`).
- **Use Case**: Transient frame memory, per-request allocations.

## 2. Fixed-Size Chunk Pool (`PoolAllocator`)
- **Latency**: $O(1)$ allocation & $O(1)$ deallocation via intrusive chunk free list.
- **Use Case**: Fixed-size nodes (AST nodes, network packet buffers).

## 3. Segregated Free List (`FreeListAllocator`)
- **Latency**: $O(N)$ first-fit allocation over free blocks.
- **Use Case**: Heterogeneous variable-sized allocations requiring individual free capability.
