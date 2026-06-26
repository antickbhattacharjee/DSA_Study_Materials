# Day 8: Tree Applications, Sorting & Searching Algorithms

This folder bridges the gap between data structures and classical algorithms by exploring how trees are applied, followed by a comprehensive look at essential searching and sorting techniques.

## 📖 In-Depth Theory

### 1. Practical Applications of Trees
Trees are foundational to modern computer science. Key applications include:
1. **Tree Sort**: By sequentially inserting an unsorted array of elements into a standard Binary Search Tree (BST) and subsequently performing an Inorder Traversal, the elements are retrieved in perfectly sorted order. The average time complexity is $O(N \log N)$.
2. **Expression Trees**: Used extensively in compiler design. The leaf nodes are operands (numbers, variables), and the internal nodes are mathematical operators. Traversing the tree allows the compiler to evaluate complex algebraic expressions with correct precedence.
3. **Tries (Prefix Trees)**: Used for extremely fast string matching, spell checking, and implementing autocomplete features in search engines.

### 2. Foundational Searching Algorithms
- **Linear Search**: The simplest search method. It iterates through every single element sequentially until the target is found.
  - **Complexity**: $O(N)$. Slow for large datasets, but works on unsorted data.
- **Binary Search**: A highly efficient Divide and Conquer algorithm. It requires the data to be pre-sorted. It repeatedly divides the search interval exactly in half, discarding the half where the target cannot possibly exist.
  - **Complexity**: $O(\log N)$. Extremely fast for large, sorted datasets.

### 3. Foundational Sorting Algorithms (Divide and Conquer)
- **Merge Sort**: 
  - **Mechanism**: Continuously divides the unsorted array in half until single-element arrays remain. It then systematically merges these sub-arrays back together in sorted order.
  - **Complexity**: Consistently performs at $O(N \log N)$ in all cases (Best, Average, Worst). It is a stable sort but requires $O(N)$ extra memory space.
- **Quick Sort**:
  - **Mechanism**: Selects a "Pivot" element and partitions the array so that all elements smaller than the pivot are on its left, and all larger elements are on its right. It then recursively applies this logic to the sub-arrays.
  - **Complexity**: Highly efficient $O(N \log N)$ on average, and works strictly in-place (requiring no extra memory). However, poor pivot selection can degrade its performance to $O(N^2)$ in the worst case.

## 💻 Code Implementations
- `tree_applications.c`: Provides a full implementation of the Tree Sort algorithm using a custom BST.
- `general_sorting_searching.c`: Contains robust implementations of iterative Binary Search, recursive Merge Sort, and recursive Quick Sort.

### 🚀 Compilation and Execution
```bash
gcc codes/tree_applications.c -o tree_sort
./tree_sort

gcc codes/general_sorting_searching.c -o sort_search
./sort_search
```
