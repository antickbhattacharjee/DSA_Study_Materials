# Day 5: Polynomial Addition and Multiplication

This folder demonstrates the application of linked lists in representing and manipulating mathematical polynomials.

## Theory

### Polynomial Representation Using Linked Lists
A polynomial like $5x^2 + 4x + 2$ can be represented using a linked list where each node contains:
- **Coefficient**: The multiplier of the term.
- **Power (Exponent)**: The exponent of the term.
- **Next Pointer**: Points to the next term in the polynomial.

The polynomial is generally kept sorted in descending order of the exponent.

### Addition
To add two polynomials represented as linked lists, we traverse both lists:
1. If the power of the node in list 1 is greater, we append it to the result list and move the list 1 pointer.
2. If the power of the node in list 2 is greater, we append it to the result list and move the list 2 pointer.
3. If both powers are equal, we add their coefficients, append to the result list, and move both pointers.

### Multiplication
To multiply two polynomials, we iterate through every term in list 1 and multiply it with every term in list 2. The resulting term's coefficient is the product of the two coefficients, and its power is the sum of the two powers.

## Code Implementations
- `polynomial_operations.c`: C program implementing insertion, addition, and multiplication of polynomials using a linked list structure.

### Compilation
```bash
gcc codes/polynomial_operations.c -o polynomial
./polynomial
```
