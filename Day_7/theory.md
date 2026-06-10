# Day 7: Threaded Binary Trees and AVL Trees

This folder covers advanced tree structures that optimize traversals and searching.

## Theory

### Threaded Binary Trees
In a standard binary tree, a lot of pointers (left and right children of leaf nodes) are NULL, wasting memory. 
A **Threaded Binary Tree** utilizes these NULL pointers to store "threads" that point to the in-order predecessor or successor of the node.
- **Advantage**: It allows traversal of the tree without recursion or using an explicit stack, optimizing memory usage and traversal speed.

### AVL Trees
An **AVL tree** is a self-balancing Binary Search Tree (BST) where the difference between heights of left and right subtrees (the balance factor) cannot be more than one for all nodes.
- **Why?**: Standard BSTs can become skewed (like a linked list) in worst-case scenarios, degrading search time to $O(N)$. AVL trees ensure the tree remains balanced, guaranteeing $O(\log N)$ time for search, insertion, and deletion.
- **Rotations**: When a node is inserted or deleted, the tree checks if it has become unbalanced. If it has, it performs rotations (Left-Left, Right-Right, Left-Right, or Right-Left) to restore balance.

## Code Implementations
- `threaded_binary_tree.c`: Implementation demonstrating the setup and traversal of a threaded binary tree.
- `avl_tree.c`: Implementation of an AVL tree with insertion and self-balancing rotation logic.

### Compilation
```bash
gcc codes/threaded_binary_tree.c -o threaded_tree
./threaded_tree

gcc codes/avl_tree.c -o avl_tree
./avl_tree
```
