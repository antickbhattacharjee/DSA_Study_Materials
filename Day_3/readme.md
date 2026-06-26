# Day 3: Advanced Linear Structures - Multiple Stacks, Queues, Expressions, and Merging

This folder advances your understanding of linear data structures by exploring practical applications (like expression evaluation) and space-optimization techniques (like multiple stacks).

## 📖 In-Depth Theory

### 1. Evaluation of Mathematical Expressions
Stacks are heavily utilized by compilers to parse and evaluate mathematical expressions. Human-readable expressions are usually written in **Infix** notation (e.g., `A + B`). However, computers prefer **Postfix** (e.g., `A B +`) or **Prefix** (e.g., `+ A B`) notations because they do not require parentheses to dictate operator precedence.
- **Postfix Evaluation Mechanism**: 
  1. Read the postfix expression from left to right.
  2. If an operand (number) is encountered, push it onto the stack.
  3. If an operator (e.g., `+`, `-`, `*`, `/`) is encountered, pop the top two operands from the stack.
  4. Perform the mathematical operation using the operator and the two popped operands.
  5. Push the resulting value back onto the stack.
  6. The final value remaining on the stack is the ultimate answer.

### 2. Multiple Stacks and Queues (Space Optimization)
In environments with strictly constrained memory, maintaining separate arrays for different stacks or queues can be wasteful if one structure is nearly empty while the other is overflowing.
- **Two Stacks in a Single Array**: To optimize memory, we can implement two stacks within a single statically allocated array. 
  - Stack 1 starts from index `0` and grows upwards (incrementing its top).
  - Stack 2 starts from index `MAX_SIZE - 1` and grows downwards (decrementing its top).
  - This configuration completely eliminates wasted space and prevents stack overflow until the total combined elements equal the overall array size (`top1 + 1 == top2`).

### 3. The Merging Problem
Merging is a fundamental algorithmic operation that involves combining two distinct, pre-sorted sequences (arrays or queues) into a single, unified sorted sequence. 
- **Mechanism**: We maintain pointers for both input arrays. We compare the current elements, copy the smaller one to the new array, and advance the corresponding pointer. This is the core logic utilized in the powerful **Merge Sort** algorithm.

## 💻 Code Implementations
Explore the `codes/` directory for these implementations:
- `evaluate_expression.c`: Demonstrates a stack-based algorithm for evaluating postfix mathematical expressions.
- `multiple_stacks_queues.c`: Showcases the memory-efficient implementation of two stacks growing towards each other in a single array.
- `merging_problem.c`: Implements the linear-time algorithm for merging two sorted arrays.

### 🚀 Compilation and Execution
```bash
gcc codes/evaluate_expression.c -o evaluate_expression
./evaluate_expression

gcc codes/multiple_stacks_queues.c -o multiple_stacks
./multiple_stacks

gcc codes/merging_problem.c -o merging_problem
./merging_problem
```
