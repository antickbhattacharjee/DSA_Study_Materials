# Day 4: Linked Lists

This folder covers the implementation of Linked Lists and how to use them to implement other data structures like Stacks and Queues.

## Theory

### Linked List
A Linked List is a linear data structure where elements are not stored at contiguous memory locations. Instead, elements are linked using pointers.
- **Node**: The basic building block. Contains data and a pointer to the next node.
- **Insertion**: Can be done at the beginning, end, or after a given node.
- **Deletion**: Requires locating the node and adjusting the `next` pointer of the previous node.
- **Inversion (Reversing)**: Iterating through the list and reversing the direction of pointers.

### Advantages of Linked List over Arrays
1. Dynamic size
2. Ease of insertion/deletion

### Implementing Stacks & Queues with Linked Lists
- **Stack**: We can insert and delete elements at the head of the linked list to simulate $O(1)$ push and pop operations.
- **Queue**: We maintain two pointers, `front` and `rear`. Enqueue is done at the rear and dequeue is done at the front, both in $O(1)$ time.

## Code Implementations
- `linked_list.c`: Basic operations (insert, delete, reverse).
- `stack_using_ll.c`: Stack push/pop operations using linked list nodes.
- `queue_using_ll.c`: Queue enqueue/dequeue operations using linked list nodes.

### Compilation
```bash
gcc codes/linked_list.c -o linked_list
./linked_list

gcc codes/stack_using_ll.c -o stack_ll
./stack_ll

gcc codes/queue_using_ll.c -o queue_ll
./queue_ll
```
