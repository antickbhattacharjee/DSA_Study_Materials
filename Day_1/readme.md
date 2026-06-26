# Day 1: Comprehensive Guide to Array Operations

This document provides an in-depth exploration of fundamental operations on Arrays, which are the most essential linear data structures in computer science.

## 📖 In-Depth Theory: What is an Array?
An **Array** is a collection of items, typically of the same data type, stored at contiguous memory locations. The primary advantage of this contiguous storage is that it allows for extremely fast and direct access to any element via its index. By simply adding an offset (the index multiplied by the size of the data type) to the base memory address of the array, the exact location of any element can be computed in constant $O(1)$ time.

Arrays are foundational because they are used to build more complex data structures like Stacks, Queues, Hash Tables, and Heaps.

### ⚙️ Detailed Operations Implemented

1. **Traversal (Displaying Elements)**
   - **Concept**: Traversing means systematically visiting each element of the array exactly once, usually starting from the first element (index 0) to the last. This is commonly used for printing elements, summing them, or performing a uniform operation on all elements.
   - **Time Complexity**: $O(N)$, where $N$ is the number of elements in the array. Every single element must be visited.

2. **Insertion (Adding New Elements)**
   - **Concept**: Insertion involves adding a new element to a specific position (index) within the array.
   - **Mechanics**: If you insert an element at the end of the array, it's a simple operation. However, if you insert an element at the beginning or the middle, all subsequent elements must be shifted one position to the right to create a vacant space for the new element.
   - **Time Complexity**: $O(N)$ in the worst case (inserting at the beginning, requiring all elements to shift). $O(1)$ in the best case (inserting at the very end).

3. **Deletion (Removing Elements)**
   - **Concept**: Deletion is the process of removing an element from a specific position in the array.
   - **Mechanics**: Similar to insertion, removing an element from the end is trivial. Removing an element from the beginning or middle leaves an empty "gap". To maintain continuity, all subsequent elements must be shifted one position to the left to fill this gap.
   - **Time Complexity**: $O(N)$ in the worst case (deleting the first element). $O(1)$ in the best case (deleting the last element).

4. **Searching (Linear Search)**
   - **Concept**: Searching involves checking whether a specific target element exists in the array and finding its index. Linear search checks each element one by one from the beginning to the end.
   - **Time Complexity**: $O(N)$ in the worst case (the element is at the end or not present at all).

## 💻 Code Structure & Implementation Details
Navigate to the `codes/` directory to examine the `array_operations.c` file. This implementation provides a robust, menu-driven interface using a `switch-case` loop, allowing you to interactively test traversal, insertion, deletion, and searching.

### 🚀 Compilation and Execution
To compile and run the C program, execute the following commands in your terminal:
```bash
gcc codes/array_operations.c -o array_operations
./array_operations
```
