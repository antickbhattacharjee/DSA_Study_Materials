# Day 6: Non-Linear Data Structures - Tree Traversals

This folder introduces Non-Linear Data Structures by focusing on Binary Trees. Unlike arrays or linked lists, trees branch out, requiring specialized recursive and iterative techniques to traverse their elements.

## 📖 In-Depth Theory

### 1. Introduction to Binary Trees
A **Tree** is a hierarchical data structure consisting of a root node and subtrees of children. A **Binary Tree** is a specific type of tree where every node is strictly limited to having at most two children, universally referred to as the **Left Child** and the **Right Child**. Binary Trees form the foundation for Binary Search Trees, Heaps, and Syntax Trees.

### 2. Tree Traversal Strategies
In linear data structures, you traverse from front to back. In a tree, the branching nature means there are multiple logical orders to visit the nodes. The three fundamental Depth-First Search (DFS) traversals are:

1. **Inorder Traversal (Left, Root, Right)**: 
   - The algorithm recursively visits the left subtree, processes the current root node, and then recursively visits the right subtree.
   - **Key Property**: When applied to a Binary Search Tree (BST), an Inorder traversal always yields the elements in strictly sorted, ascending order.
2. **Preorder Traversal (Root, Left, Right)**:
   - The algorithm processes the current root node first, then recursively visits the left subtree, and finally the right subtree.
   - **Key Property**: Commonly used to create a direct structural clone/copy of the tree.
3. **Postorder Traversal (Left, Right, Root)**:
   - The algorithm visits the left subtree, then the right subtree, and processes the current root node last.
   - **Key Property**: Heavily used for safely deleting a tree from memory, as it ensures all children are freed before their parent is freed.

### 3. Recursive vs. Non-Recursive (Iterative) Implementations
- **Recursive Traversal**: Highly elegant and concise. It relies implicitly on the operating system's internal call stack to remember where to return after traversing a subtree.
- **Non-Recursive (Iterative) Traversal**: Replaces the implicit system stack with an explicit Stack data structure managed in the code.
  - **Advantage**: It is highly memory-efficient for extremely deep/skewed trees and entirely prevents "Stack Overflow" errors that can crash recursive programs. Implementing iterative Inorder and Postorder is a classic algorithmic challenge.

## 💻 Code Implementations
- `tree_traversals.c`: Contains the structural definition of a Binary Tree. It includes functions for both recursive traversals and stack-based iterative implementations for Inorder and Preorder traversals.

### 🚀 Compilation and Execution
```bash
gcc codes/tree_traversals.c -o traversals
./traversals
```
