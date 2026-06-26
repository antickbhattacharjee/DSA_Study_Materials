# Day 15: Mastering Dynamic Programming (DP)

This folder covers Dynamic Programming, one of the most powerful and heavily tested algorithmic paradigms used to solve complex, optimization-focused problems by systematically breaking them down into smaller subproblems.

## 📖 In-Depth Theory

### 1. The Core Philosophy of Dynamic Programming
Dynamic Programming is not a specific algorithm, but a mathematical optimization technique. It dictates that if a massive problem can be solved by breaking it down into smaller subproblems, and those subproblems overlap (meaning the exact same subproblem is encountered multiple times), we should solve each subproblem only once and aggressively cache (save) its answer for future use.

A problem is solvable via DP if it possesses two critical properties:
1. **Overlapping Subproblems**: The recursive solution involves calculating the exact same subproblem repeatedly (e.g., calculating Fibonacci(5) requires calculating Fibonacci(3) multiple times).
2. **Optimal Substructure**: The perfectly optimal solution to the large, overarching problem can be flawlessly constructed directly from the optimal solutions of its smaller subproblems.

### 2. The Two Approaches: Memoization vs. Tabulation
- **Memoization (Top-Down Approach)**: 
  - You write a standard recursive function. However, before the function computes an answer, it checks an array/hashmap to see if the answer was already computed. If so, it returns the cached answer instantly. If not, it computes it, saves it to the cache, and then returns it.
- **Tabulation (Bottom-Up Approach)**:
  - You abandon recursion entirely. Instead, you declare an array (or a 2D matrix) and systematically fill it in sequentially, starting from the smallest, most trivial base cases (e.g., `dp[0]`, `dp[1]`) all the way up to the massive final answer (`dp[N]`). This approach is extremely fast and completely avoids Stack Overflow risks associated with deep recursion.

### 3. Classic DP Problems Implemented
- **0/1 Knapsack Problem**: A thief has a knapsack with a maximum weight capacity `W`. He is presented with `N` items, each possessing a specific weight and a specific monetary value. The goal is to select a combination of items to maximize the total monetary value without exceeding the weight limit. "0/1" implies an item cannot be broken; you either take the whole item (1) or leave it (0).
- **Longest Common Subsequence (LCS)**: Given two distinct strings, find the length of the longest subsequence that is common to both. A subsequence is a sequence that appears in the same relative order, but not necessarily continuously (e.g., "abc", "abg", "bdf", "aeg", "acefg", etc. are subsequences of "abcdefg"). It is the foundational algorithm behind Git `diff` and DNA sequence analysis.

## 💻 Code Implementations
- `knapsack.c`: Provides a highly optimized Tabulation (bottom-up matrix) implementation of the 0/1 Knapsack problem.
- `lcs.c`: Demonstrates the classic 2D Tabulation method to solve the Longest Common Subsequence problem.

### 🚀 Compilation and Execution
```bash
gcc codes/knapsack.c -o knapsack
./knapsack

gcc codes/lcs.c -o lcs
./lcs
```
