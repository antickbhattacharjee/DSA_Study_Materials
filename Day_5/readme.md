# Day 5: Applications of Linked Lists - Polynomial Mathematics

This folder demonstrates a powerful, real-world application of linked lists: representing and algebraically manipulating complex mathematical polynomials.

## 📖 In-Depth Theory

### 1. Polynomial Representation Using Linked Lists
A mathematical polynomial, such as $5x^3 + 4x^2 + 2x + 7$, can be elegantly represented using a Singly Linked List. Instead of a standard array which might waste space for missing exponent terms (e.g., an array for $x^{100} + 1$ would need 101 slots), a linked list only stores the non-zero terms.

Each node in the polynomial linked list contains three pieces of information:
1. **Coefficient**: The numerical multiplier of the term (e.g., 5).
2. **Power (Exponent)**: The exponent of the variable (e.g., 3).
3. **Next Pointer**: A reference pointing to the next term in the polynomial equation.

*Convention*: To make operations easier, the linked list is strictly maintained sorted in **descending order** of the exponent.

### 2. Polynomial Addition
Adding two polynomials (List 1 and List 2) involves traversing both lists simultaneously with two pointers:
1. **Compare Powers**: Check the exponents of the current nodes in List 1 and List 2.
2. **List 1 Power > List 2 Power**: Append the List 1 term to the result list and advance the List 1 pointer.
3. **List 2 Power > List 1 Power**: Append the List 2 term to the result list and advance the List 2 pointer.
4. **Equal Powers**: Add their coefficients together. If the sum is not zero, append the combined term to the result list. Advance both pointers.
5. Once one list is exhausted, append the remaining terms of the other list directly to the result.

### 3. Polynomial Multiplication
Multiplying two polynomials is similar to algebraic expansion. We use nested iterations:
- For every single term in List 1, iterate through all terms in List 2.
- For each pair of terms, the **new coefficient** is the product of the two coefficients ($c_1 	imes c_2$).
- The **new power** is the sum of the two exponents ($p_1 + p_2$).
- Insert this newly generated term into the result polynomial. Since multiple pairs might generate terms with the same power, the insertion function must intelligently find existing terms with that power and accumulate their coefficients.

## 💻 Code Implementations
- `polynomial_operations.c`: A comprehensive C program that implements the polynomial node structure, sorted insertion, polynomial addition, and polynomial multiplication.

### 🚀 Compilation and Execution
```bash
gcc codes/polynomial_operations.c -o polynomial
./polynomial
```
