# Day 2: Mastering Stacks and Queues

This folder delves into the detailed implementations of Stacks, Queues, and Circular Queues using static array representations. These are fundamental linear data structures used extensively in algorithm design and system operations.

## 📖 In-Depth Theory

### 1. The Stack Data Structure
A **Stack** is a linear data structure that strictly follows the **LIFO (Last In, First Out)** principle. Imagine a stack of plates in a cafeteria; the last plate placed on top is the first one you pick up.
- **Top Pointer**: A stack maintains a single pointer (usually an integer index) called `top`, which tracks the uppermost element.
- **Push Operation**: Adds a new item to the top of the stack. This operation increments the `top` pointer and places the element at the new index. If the array is full, a "Stack Overflow" occurs.
- **Pop Operation**: Removes the item currently at the top of the stack. This operation retrieves the element at the `top` index and then decrements the `top` pointer. If the stack is empty, a "Stack Underflow" occurs.
- **Applications**: Function call management (Call Stack), undo mechanisms in text editors, expression evaluation, and syntax parsing.

### 2. The Standard Queue Data Structure
A **Queue** is a linear data structure that follows the **FIFO (First In, First Out)** principle. It simulates a real-life waiting line; the first person to get in line is the first person to be served.
- **Front and Rear Pointers**: A queue requires two pointers. `front` points to the first element ready to be removed, and `rear` points to the last inserted element.
- **Enqueue Operation**: Adds a new item to the `rear` of the queue. The `rear` pointer is incremented.
- **Dequeue Operation**: Removes an item from the `front` of the queue. The `front` pointer is incremented.
- **Applications**: CPU scheduling, handling asynchronous requests (like IO buffers), and Breadth-First Search (BFS) in graphs.

### 3. The Circular Queue
A major drawback of a standard array-based queue is that even if there is empty space at the beginning of the array (due to dequeued elements), new elements cannot be enqueued once the `rear` pointer reaches the end of the array.
A **Circular Queue** solves this by connecting the last array index logically back to the first index, forming a circle. This is achieved using modulo arithmetic (`(index + 1) % MAX_SIZE`). It efficiently recycles the empty spaces created by dequeue operations.

## 💻 Code Implementations
Inside the `codes/` directory, you will find modular implementations for these structures:
- `stack.c`: Demonstrates an array-based stack with proper Overflow and Underflow handling.
- `queue.c`: Illustrates a standard linear queue, highlighting its limitations with space utilization.
- `circular_queue.c`: Provides a robust array-based circular queue implementation using modulo arithmetic for wrap-around.

### 🚀 Compilation and Execution
```bash
gcc codes/stack.c -o stack
./stack

gcc codes/queue.c -o queue
./queue

gcc codes/circular_queue.c -o circular_queue
./circular_queue
```
