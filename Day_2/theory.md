# Day 2: Stacks and Queues

This folder covers the fundamental implementations of Stacks, Queues, and Circular Queues using arrays.

## Theory

### Stack
A Stack is a linear data structure that follows the LIFO (Last In First Out) principle. The last element added to the stack will be the first one to be removed.
- **Push**: Adds an item to the top of the stack.
- **Pop**: Removes an item from the top of the stack.

### Queue
A Queue is a linear data structure that follows the FIFO (First In First Out) principle. The first element added will be the first one to be removed.
- **Enqueue**: Adds an item to the rear of the queue.
- **Dequeue**: Removes an item from the front of the queue.

### Circular Queue
A Circular Queue is an extended version of a regular queue where the last position is connected back to the first position to make a circle. It efficiently utilizes the empty spaces created by dequeue operations.

## Code Implementations
In the `codes/` directory, you will find:
- `stack.c`: Array-based stack implementation.
- `queue.c`: Standard linear queue implementation.
- `circular_queue.c`: Array-based circular queue implementation.

### Compilation
```bash
gcc codes/stack.c -o stack
./stack

gcc codes/queue.c -o queue
./queue

gcc codes/circular_queue.c -o circular_queue
./circular_queue
```
