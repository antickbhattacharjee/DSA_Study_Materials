# Day 12: Heaps and Priority Queues

This folder covers Binary Heaps and their primary applications in Priority Queues and Heap Sort.

## Theory

### What is a Heap?
A Heap is a special Tree-based data structure that satisfies the **Heap Property**. It is typically implemented as a complete binary tree using an array.
- **Min-Heap**: The value of a node is less than or equal to the values of its children. The root node contains the minimum value.
- **Max-Heap**: The value of a node is greater than or equal to the values of its children. The root node contains the maximum value.

### Array Representation
For a node at index `i`:
- **Left Child**: `2 * i + 1`
- **Right Child**: `2 * i + 2`
- **Parent**: `(i - 1) / 2`

### Heap Sort
Heap Sort is an in-place $O(N \log N)$ sorting algorithm.
1. Build a Max-Heap from the input array.
2. The largest item is stored at the root of the heap. Replace it with the last item of the heap followed by reducing the size of the heap by 1.
3. Call `heapify` on the root of the tree to restore the Max-Heap property.
4. Repeat steps 2 and 3 while the size of the heap is greater than 1.

## Code Implementations
- `min_heap.c`: Implementation of a Min-Heap showing how to insert and extract the minimum element (the core logic of a Priority Queue).
- `heap_sort.c`: Implementation of Heap Sort using a Max-Heap array.

### Compilation
```bash
gcc codes/min_heap.c -o min_heap
./min_heap

gcc codes/heap_sort.c -o heap_sort
./heap_sort
```
