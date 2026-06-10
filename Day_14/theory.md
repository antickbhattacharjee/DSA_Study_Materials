# Day 14: Disjoint Set (Union-Find)

This folder covers the Disjoint Set data structure and its primary operations: Union and Find.

## Theory

### What is a Disjoint Set?
A Disjoint Set (or Union-Find) is a data structure that keeps track of a set of elements partitioned into a number of disjoint (non-overlapping) subsets. It is primarily used to check whether two elements belong to the same subset and to merge subsets.

### Primary Operations
1. **Find**: Determine which subset a particular element is in. This can be used to check if two elements are in the same subset.
2. **Union**: Join two subsets into a single subset.

### Optimizations
- **Path Compression (for Find)**: Flattens the structure of the tree whenever `Find` is used, ensuring that each node points directly to the root.
- **Union by Rank (for Union)**: Always attaches the smaller depth tree under the root of the deeper tree.

These two optimizations ensure that the operations take almost $O(1)$ time, precisely $O(\alpha(N))$ where $\alpha$ is the inverse Ackermann function.

### Applications
- Detecting cycles in an undirected graph.
- Kruskal's Minimum Spanning Tree algorithm.

## Code Implementations
- `union_find.c`: Implementation of the Disjoint Set data structure using Path Compression and Union by Rank, applied to detect cycles in an undirected graph.

### Compilation
```bash
gcc codes/union_find.c -o union_find
./union_find
```
