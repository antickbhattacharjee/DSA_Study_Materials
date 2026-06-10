# Day 6: Recursive and Non-recursive Traversal of Trees

This folder introduces Non-Linear Data Structures, beginning with Binary Trees and their traversals.

## Theory

### Binary Trees
A tree whose elements have at most 2 children is called a binary tree. Since each element in a binary tree can have only 2 children, we typically name them the left and right child.

### Tree Traversals
Unlike linear data structures (Array, Linked List, Queues, Stacks) which have only one logical way to traverse them, trees can be traversed in different ways.

1. **Inorder Traversal (Left, Root, Right)**: 
   - Yields values in sorted order for a Binary Search Tree (BST).
2. **Preorder Traversal (Root, Left, Right)**:
   - Used to create a copy of the tree.
3. **Postorder Traversal (Left, Right, Root)**:
   - Used to delete the tree, as it processes children before the parent.

### Recursive vs. Non-recursive (Iterative)
- **Recursive**: Uses the system call stack. It is concise and easy to implement.
- **Non-recursive (Iterative)**: Uses an explicit data structure (usually a Stack) to simulate the system call stack. It avoids stack overflow errors on very deep trees and uses less memory overhead.

## Code Implementations
- `tree_traversals.c`: Implementation of a basic Binary Tree, alongside functions for Recursive and Iterative (stack-based) Inorder and Preorder traversals.

### Compilation
```bash
gcc codes/tree_traversals.c -o traversals
./traversals
```
