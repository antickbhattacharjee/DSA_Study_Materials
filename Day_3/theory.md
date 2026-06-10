# Day 3: Multiple Stacks & Queues, Expressions and Merging

This folder covers more advanced linear data structure operations, such as evaluation of mathematical expressions, maintaining multiple stacks in a single array, and merging problems.

## Theory

### Evaluation of Expressions
Stacks are heavily used for parsing and evaluating mathematical expressions (Infix, Postfix, and Prefix).
- **Postfix Evaluation**: Using a stack, operands are pushed until an operator is encountered. The required number of operands are then popped, the operation is performed, and the result is pushed back onto the stack.

### Multiple Stacks and Queues
Sometimes we need to implement two or more stacks or queues in a single array to optimize space.
- **Two Stacks in an Array**: One stack starts from the beginning of the array and grows upwards, while the other starts from the end of the array and grows downwards. This avoids overflow unless the total elements equal the size of the array.

### Merging Problem
Merging involves combining two sorted sequences (arrays or queues) into a single sorted sequence. This is the foundational logic used in the Merge Sort algorithm.

## Code Implementations
Check the `codes/` directory:
- `evaluate_expression.c`: Postfix evaluation logic.
- `multiple_stacks_queues.c`: Implementation of two stacks within a single array.
- `merging_problem.c`: Merging two sorted arrays into one.

### Compilation
```bash
gcc codes/evaluate_expression.c -o evaluate_expression
./evaluate_expression

gcc codes/multiple_stacks_queues.c -o multiple_stacks
./multiple_stacks

gcc codes/merging_problem.c -o merging_problem
./merging_problem
```
