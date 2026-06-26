# Day 10: Graphs - Core Representations and Traversals

This folder introduces the concept of Graphs, the most complex and versatile non-linear data structures used to model intricate networks and relationships.

## 📖 In-Depth Theory

### 1. Understanding Graphs
A **Graph** is a profoundly versatile data structure composed of a set of **Vertices** (nodes) interconnected by a set of **Edges** (links). Unlike trees, which imply a strict parent-child hierarchy, graphs can be cyclic, highly interconnected, and lack a designated "root".
Graphs are used to model real-world networks: city road grids, social media friendships, computer networks, and state-machine transitions.

### 2. Graph Memory Representations
To manipulate a graph programmatically, we must map its geometry into memory. There are two primary paradigms:

1. **Adjacency Matrix**:
   - A 2D array (matrix) of size $V \times V$, where $V$ is the total number of vertices. 
   - If an edge exists between vertex `i` and vertex `j`, then `matrix[i][j]` is set to `1` (or the edge's weight). Otherwise, it is `0`.
   - **Pros**: Incredibly fast $O(1)$ constant-time lookup to verify if an edge exists.
   - **Cons**: Extremely memory intensive. It unconditionally requires $O(V^2)$ space, making it a poor choice for "sparse" graphs (networks with many nodes but few connections).

2. **Adjacency List**:
   - An array of size $V$, where each array index contains a pointer to a Linked List. The linked list at index `i` contains all the vertices directly connected to vertex `i`.
   - **Pros**: Highly memory efficient, requiring only $O(V + E)$ space, scaling perfectly with sparse graphs.
   - **Cons**: Slower edge lookup, taking $O(V)$ time in the worst case to scan a node's linked list.

### 3. Graph Traversal Algorithms
Traversing a graph requires systematic exploration while avoiding infinite loops caused by cycles (which requires marking nodes as "visited").

1. **Depth-First Search (DFS)**:
   - A bold strategy that explores as deeply as possible along one singular path until it hits a dead end, then backtracks. It is naturally implemented using Recursion (the call stack) or an explicit Stack.
2. **Breadth-First Search (BFS)**:
   - A cautious strategy that explores the graph in concentric layers. It visits all immediate neighbors of a node before moving deeper. It requires a Queue data structure to manage the exploration frontier.

## 💻 Code Implementations
- `graph_representation.c`: Showcases the exact memory allocation and setup for both an Adjacency Matrix and an Adjacency List.
- `graph_traversals.c`: Provides robust implementations of both BFS and DFS algorithms traversing a graph modeled by an Adjacency Matrix.

### 🚀 Compilation and Execution
```bash
gcc codes/graph_representation.c -o representation
./representation

gcc codes/graph_traversals.c -o traversals
./traversals
```
