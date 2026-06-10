# Day 8: Tree Applications, Sorting & Searching

This folder explores practical applications of trees, along with fundamental searching and sorting algorithms.

## Theory

### Applications of Trees
Trees are widely used in computer science. Some common applications include:
1. **Tree Sort**: Elements are inserted into a Binary Search Tree (BST), and an Inorder Traversal retrieves them in sorted order. Time complexity is $O(N \log N)$ on average.
2. **Expression Trees**: Used by compilers to parse mathematical expressions.
3. **Trie**: Used in routers for routing tables and for fast dictionary lookups.

### Searching Algorithms
- **Linear Search**: Checks every element sequentially. $O(N)$.
- **Binary Search**: Fast search algorithm that works on sorted arrays by repeatedly dividing the search interval in half. $O(\log N)$.

### Sorting Algorithms
- **Merge Sort**: A Divide and Conquer algorithm. It divides the input array into two halves, calls itself for the two halves, and then merges the two sorted halves. Time complexity is $O(N \log N)$.
- **Quick Sort**: Another Divide and Conquer algorithm. It picks an element as a pivot and partitions the given array around the picked pivot. Time complexity is $O(N \log N)$ on average, but worst case is $O(N^2)$.

## Code Implementations
- `tree_applications.c`: An implementation of Tree Sort using a BST.
- `general_sorting_searching.c`: Implementations of Merge Sort and Binary Search.

### Compilation
```bash
gcc codes/tree_applications.c -o tree_sort
./tree_sort

gcc codes/general_sorting_searching.c -o sort_search
./sort_search
```
