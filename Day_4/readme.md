# Day 4: Deep Dive into Linked Lists

This folder covers the comprehensive implementation of Linked Lists, a foundational dynamic data structure, and demonstrates how they can be used to construct Stacks and Queues without the size constraints of arrays.

## 📖 In-Depth Theory

### 1. Understanding Linked Lists
A **Linked List** is a dynamic, linear data structure. Unlike arrays, elements in a linked list are not stored at contiguous memory locations. Instead, elements are scattered throughout memory and are explicitly linked to one another using pointers.
- **The Node**: The fundamental building block of a linked list. A standard Singly Linked List node contains two parts:
  1. **Data Field**: Stores the actual information or value.
  2. **Next Pointer**: A memory address (reference) pointing to the next node in the sequence.
- **Dynamic Memory Allocation**: Linked lists dynamically allocate memory for each node exactly when it is needed (usually using `malloc` in C). This prevents memory waste and eliminates the need to declare a maximum size upfront.

### 2. Core Operations on Linked Lists
- **Insertion**: Highly flexible. A node can be inserted at the `head` (beginning), `tail` (end), or immediately after a specific node. Insertion only requires updating a few pointers, making it a fast $O(1)$ operation once the location is found, unlike arrays which require $O(N)$ shifting.
- **Deletion**: Involves identifying the target node, adjusting the `next` pointer of the preceding node to bypass the target, and freeing the target's memory to prevent memory leaks.
- **Inversion (Reversing)**: Reversing a linked list involves iterating through the nodes and systematically changing the direction of the `next` pointers so they point backwards, ultimately making the old tail the new head.

### 3. Advantages of Linked Lists Over Arrays
1. **Dynamic Size**: They can grow or shrink indefinitely during runtime, constrained only by the system's available heap memory.
2. **Efficient Modifications**: Insertions and deletions do not require massive shifting of elements.

### 4. Implementing Stacks & Queues with Linked Lists
- **Linked Stack**: To mimic stack behavior, we always insert (push) and delete (pop) nodes strictly at the `head` of the linked list. This guarantees $O(1)$ time complexity for stack operations.
- **Linked Queue**: We maintain two pointers: `front` (pointing to the head) and `rear` (pointing to the tail). Enqueue operations add nodes at the `rear`, while Dequeue operations remove nodes from the `front`, ensuring $O(1)$ efficiency for both.

## 💻 Code Implementations
- `linked_list.c`: Contains basic operations including insertion at various positions, deletion, traversal, and list reversal.
- `stack_using_ll.c`: Demonstrates an infinitely growing stack built upon linked list nodes.
- `queue_using_ll.c`: Demonstrates a dynamic queue using front and rear pointers.

### 🚀 Compilation and Execution
```bash
gcc codes/linked_list.c -o linked_list
./linked_list

gcc codes/stack_using_ll.c -o stack_ll
./stack_ll

gcc codes/queue_using_ll.c -o queue_ll
./queue_ll
```
