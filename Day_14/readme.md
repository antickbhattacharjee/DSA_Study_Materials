# Day 14: The Disjoint Set Data Structure (Union-Find)

This folder explores the Disjoint Set, a highly specialized, mathematically elegant data structure optimized specifically to track partitions and connected components within a larger universe of elements.

## 📖 In-Depth Theory

### 1. What is a Disjoint Set?
A **Disjoint Set** (also widely known as a Union-Find data structure) is used to track a set of elements partitioned into multiple, non-overlapping (disjoint) subsets. It answers a very specific question with extreme speed: "Do these two elements belong to the same group?"
It is essentially a forest of trees, where each tree represents a distinct subset, and the root of the tree serves as the "representative" or "ID" of that entire subset.

### 2. Core Operations
The data structure revolves around two primary, highly optimized operations:
1. **Find**: Given a specific element, traverse up its tree to find the root node (the representative). If two elements share the exact same root node, they belong to the same subset.
2. **Union**: Given two distinct elements, find their respective roots, and merge the two subsets together by making the root of one tree point to the root of the other tree.

### 3. Critical Optimizations for Near-Constant Time
A naive implementation can lead to skewed trees, making `Find` operations take $O(N)$ time. Two optimizations reduce this to practically $O(1)$ time:
1. **Path Compression (Applied during Find)**: When a `Find` operation traverses up the tree to the root, it flattens the tree by updating all visited nodes to point *directly* to the root. Subsequent lookups for those nodes become instant $O(1)$.
2. **Union by Rank (Applied during Union)**: The algorithm tracks the depth (rank) of each tree. When merging two trees, it always attaches the smaller, shallower tree directly under the root of the deeper tree. This prevents the tree from growing unnecessarily tall.

*Mathematical Note*: With both optimizations active, the time complexity drops to $O(\alpha(N))$, where $\alpha$ is the Inverse Ackermann function. For all practical computational purposes across the universe, $\alpha(N) < 5$, rendering the operations effectively $O(1)$.

### 4. Primary Applications
- **Cycle Detection**: The fastest method to detect cycles in an undirected graph. If you iterate over graph edges and try to `Union` two nodes that are already in the same subset (i.e., their `Find` returns the same root), a cycle exists.
- **Kruskal's Algorithm**: Heavily utilized to build Minimum Spanning Trees efficiently.

## 💻 Code Implementations
- `union_find.c`: A robust C implementation featuring both Path Compression and Union by Rank optimizations, explicitly applied to detect cycles in an undirected graph structure.

### 🚀 Compilation and Execution
```bash
gcc codes/union_find.c -o union_find
./union_find
```
