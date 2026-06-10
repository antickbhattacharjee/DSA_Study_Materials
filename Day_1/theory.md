# Day 1: Implementation of Array Operations

This document covers the fundamental operations on an Array (a linear data structure).

## Theory
An array is a collection of items stored at contiguous memory locations. The idea is to store multiple items of the same type together. This allows calculating the position of each element by simply adding an offset to a base value.

### Operations Implemented
1. **Traversal (Display)**: Visiting all elements of the array sequentially.
   - **Time Complexity:** $O(N)$
2. **Insertion**: Adding a new element at a specific position in the array. This requires shifting elements to the right to make space.
   - **Time Complexity:** $O(N)$ in the worst case (inserting at the beginning). $O(1)$ at the end.
3. **Deletion**: Removing an element from a specific position. This requires shifting elements to the left to fill the gap.
   - **Time Complexity:** $O(N)$ in the worst case (deleting from the beginning). $O(1)$ at the end.
4. **Searching (Linear Search)**: Finding the position of a given element.
   - **Time Complexity:** $O(N)$

## Code Structure
Check the `codes/` directory for the `array_operations.c` implementation which features a menu-driven approach.

### Compilation and Execution
```bash
gcc codes/array_operations.c -o array_operations
./array_operations
```