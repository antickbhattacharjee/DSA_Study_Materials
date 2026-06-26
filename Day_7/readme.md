# Day 7: Advanced Trees - Threaded Binary Trees and AVL Trees

This folder delves into sophisticated tree variations designed to optimize memory, drastically speed up traversals, and guarantee self-balancing properties for fast lookups.

## 📖 In-Depth Theory

### 1. Threaded Binary Trees
In a standard binary tree representation, every leaf node has two `NULL` pointers (left and right). In a tree with $N$ nodes, there are exactly $N+1$ wasted `NULL` pointers. This is a significant memory inefficiency.
- **The Concept**: A **Threaded Binary Tree** reclaims these wasted `NULL` pointers by replacing them with "threads" (special pointers) that point to other nodes in the tree.
- **Right Threads**: Typically, a `NULL` right child pointer is replaced by a thread pointing to the node's **inorder successor** (the node that immediately follows it in an inorder traversal).
- **The Advantage**: Threads allow for incredibly fast, non-recursive Inorder traversals without requiring an auxiliary Stack data structure. This saves both time and memory overhead.

### 2. AVL Trees (Self-Balancing BSTs)
A standard Binary Search Tree (BST) has an average lookup time of $O(\log N)$. However, if data is inserted sequentially (e.g., 1, 2, 3, 4, 5), the tree degrades into a straight line (a skewed tree), worsening the search time to $O(N)$ (linear time).
- **The Concept**: An **AVL Tree** (named after Adelson-Velsky and Landis) is a self-balancing BST. It mandates a strict structural rule: the difference between the height of the left subtree and the right subtree (known as the **Balance Factor**) cannot be greater than 1 or less than -1 for *any* node in the tree.
- **Rotations**: To maintain this strict property, the AVL tree constantly monitors itself. Whenever a node insertion or deletion violates the balance factor, the tree immediately performs restructuring operations called **Rotations**.
  - There are four types of rotations: **Left-Left (LL)**, **Right-Right (RR)**, **Left-Right (LR)**, and **Right-Left (RL)**.
- **The Advantage**: Rotations guarantee that the tree remains perfectly balanced, ensuring that Search, Insertion, and Deletion operations always run in optimal $O(\log N)$ time, regardless of the input data order.

## 💻 Code Implementations
- `threaded_binary_tree.c`: Demonstrates the complex logic required to insert nodes and establish threads, followed by a blazing-fast thread-based inorder traversal.
- `avl_tree.c`: Implements the core AVL logic, including height calculations, balance factor checks, and the four essential rotation functions needed to maintain balance.

### 🚀 Compilation and Execution
```bash
gcc codes/threaded_binary_tree.c -o threaded_tree
./threaded_tree

gcc codes/avl_tree.c -o avl_tree
./avl_tree
```
