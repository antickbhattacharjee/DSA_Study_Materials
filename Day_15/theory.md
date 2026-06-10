# Day 15: Dynamic Programming

This folder covers Dynamic Programming (DP), a method for solving complex problems by breaking them down into simpler subproblems.

## Theory

### What is Dynamic Programming?
Dynamic Programming is an algorithmic technique for solving an optimization problem by breaking it down into simpler subproblems and utilizing the fact that the optimal solution to the overall problem depends upon the optimal solution to its subproblems.

It is mainly used when a problem has:
1. **Overlapping Subproblems**: The problem can be broken down into subproblems which are reused several times.
2. **Optimal Substructure**: The optimal solution of the problem can be constructed from optimal solutions of its subproblems.

### Memoization vs. Tabulation
- **Memoization (Top-Down)**: The recursive version where we cache the results of function calls so we don't evaluate them again.
- **Tabulation (Bottom-Up)**: Building a table (usually a 2D array) iteratively from the smallest subproblems up to the main problem.

### Classic Problems
- **0/1 Knapsack**: Given weights and values of `n` items, put these items in a knapsack of capacity `W` to get the maximum total value. You cannot break an item, either pick the complete item or don't pick it (0/1 property).
- **Longest Common Subsequence (LCS)**: Finding the longest subsequence common to all sequences in a set of sequences (often just two sequences).

## Code Implementations
- `knapsack.c`: Bottom-up DP implementation of the 0/1 Knapsack problem.
- `lcs.c`: Bottom-up DP implementation of the Longest Common Subsequence problem.

### Compilation
```bash
gcc codes/knapsack.c -o knapsack
./knapsack

gcc codes/lcs.c -o lcs
./lcs
```
