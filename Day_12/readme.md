# Day 12: Heaps, Priority Queues, and Heap Sort

This folder investigates the Binary Heap, a highly specialized tree structure that forms the backbone of Priority Queues and is the foundation for an efficient, in-place sorting algorithm.

## 📖 In-Depth Theory

### 1. What is a Binary Heap?
A Heap is a specialized, array-based Complete Binary Tree data structure that strictly enforces the **Heap Property**. Because it is a "Complete" tree, it is built level-by-level without gaps, allowing it to be perfectly mapped into a standard 1D array without requiring complex pointers.
- **Min-Heap**: The value of any given node is guaranteed to be less than or equal to the values of all its children. Consequently, the absolute minimum element in the entire structure is always instantly accessible at the root node.
- **Max-Heap**: The value of any given node is guaranteed to be greater than or equal to the values of its children. The maximum element is always at the root.

### 2. Array Representation Mathematics
Because the tree is complete, parent-child relationships can be determined instantly using pure index arithmetic, making it incredibly fast and memory-efficient:
For a node located at array index `i`:
- **Left Child Index**: `(2 * i) + 1`
- **Right Child Index**: `(2 * i) + 2`
- **Parent Index**: `(i - 1) / 2` (Integer division)

### 3. Priority Queues
A standard Queue uses a strict First-In-First-Out model. A **Priority Queue** dictates that elements are dequeued based on their *priority* rather than their arrival time. A Min-Heap (or Max-Heap) is the most optimal data structure to implement a Priority Queue, guaranteeing $O(\log N)$ time for both enqueueing new elements and dequeuing the highest-priority element.

### 4. Heap Sort
Heap Sort is an elegant, non-recursive sorting algorithm that sorts an array completely in-place, requiring zero extra memory, and guarantees a time complexity of $O(N \log N)$.
- **The Mechanism**:
  1. **Build**: Transform the unsorted input array into a valid Max-Heap structure.
  2. **Extract**: The largest element is now at the root (index 0). Swap this root element with the very last element of the heap.
  3. **Shrink**: Logically reduce the size of the heap by 1 (the swapped maximum element is now in its final, sorted position at the end of the array).
  4. **Heapify**: The new root node likely violates the Max-Heap property. Call a `heapify` function to let this node sift down the tree to restore the property.
  5. Repeat steps 2-4 until the heap size is reduced to 1.

## 💻 Code Implementations
- `min_heap.c`: Implements the internal array logic for a Min-Heap, showcasing node insertion and extraction of the minimum element (the core of a Priority Queue).
- `heap_sort.c`: A complete implementation of the Heap Sort algorithm using a Max-Heap array structure.

### 🚀 Compilation and Execution
```bash
gcc codes/min_heap.c -o min_heap
./min_heap

gcc codes/heap_sort.c -o heap_sort
./heap_sort
```
