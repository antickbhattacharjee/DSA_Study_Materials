# DSA Study Materials

This repository contains a comprehensive 15-day study guide and code implementation for Data Structures and Algorithms in C. It was developed to provide a structured, day-by-day learning path from basic data structures to advanced algorithms.

## 🗂️ Course Structure

### Phase 1: Core Data Structures
- **[Day 1: Array Operations](Day_1/theory.md)** - Traversal, Insertion, Deletion, Searching
- **[Day 2: Stacks and Queues](Day_2/theory.md)** - LIFO Stacks, FIFO Queues, Circular Queues
- **[Day 3: Multiple Stacks & Queues, Expressions](Day_3/theory.md)** - Postfix evaluation, merging arrays
- **[Day 4: Linked Lists](Day_4/theory.md)** - Singly Linked Lists, Stacks/Queues via Pointers
- **[Day 5: Polynomials](Day_5/theory.md)** - Addition and Multiplication using Linked Lists
- **[Day 6: Tree Traversals](Day_6/theory.md)** - Recursive and Iterative (Stack-based) traversals
- **[Day 7: Threaded & AVL Trees](Day_7/theory.md)** - Threaded Trees, Self-balancing AVL Trees
- **[Day 8: Tree Applications, Sorting & Searching](Day_8/theory.md)** - Tree Sort, Merge Sort, Binary Search
- **[Day 9: Hash Tables](Day_9/theory.md)** - Hashing, Collision resolution via Separate Chaining

### Phase 2: Advanced Data Structures & Algorithms
- **[Day 10: Graphs](Day_10/theory.md)** - Adjacency Matrices/Lists, BFS, DFS
- **[Day 11: Advanced Graph Algorithms](Day_11/theory.md)** - Dijkstra's Shortest Path, Kruskal's MST
- **[Day 12: Heaps & Priority Queues](Day_12/theory.md)** - Min-Heaps, Heap Sort ($O(N \log N)$)
- **[Day 13: Tries (Prefix Trees)](Day_13/theory.md)** - Predictive text structures, string matching
- **[Day 14: Disjoint Set (Union-Find)](Day_14/theory.md)** - Path compression, Union by rank, Cycle detection
- **[Day 15: Dynamic Programming](Day_15/theory.md)** - 0/1 Knapsack, Longest Common Subsequence

## 🚀 Getting Started

Each `Day_X` folder is self-contained and consists of:
1. A `theory.md` file explaining the theoretical concepts.
2. A `codes/` directory containing the implementation in C.

To compile and run any of the examples, navigate to the specific `Day_X` folder and use `gcc`. For example:

```bash
cd Day_1
gcc codes/array_operations.c -o array_operations
./array_operations
```

## 📝 License
This project is for educational purposes. Feel free to use and distribute it for learning.
