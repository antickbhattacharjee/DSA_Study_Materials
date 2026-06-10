# Day 10: Graphs - Representations and Traversals

This folder introduces the Graph data structure, how to represent it in memory, and how to traverse it.

## Theory

### What is a Graph?
A Graph is a non-linear data structure consisting of **vertices** (or nodes) and **edges**. It is used to represent networks, such as a city road network or a social network.

### Graph Representations
1. **Adjacency Matrix**: A 2D array of size $V \times V$ where $V$ is the number of vertices. If `adj[i][j] == 1`, it means there is an edge from vertex `i` to vertex `j`.
   - **Pros**: Quick to check if an edge exists $O(1)$.
   - **Cons**: Consumes $O(V^2)$ space, which is inefficient for sparse graphs.
2. **Adjacency List**: An array of lists. The array size is $V$. The list at `adj[i]` contains all the adjacent vertices of vertex `i`.
   - **Pros**: Saves space $O(V + E)$.
   - **Cons**: Slower to check if an edge exists $O(V)$.

### Graph Traversals
1. **Depth-First Search (DFS)**: Goes as deep as possible down a path before backtracking. Usually implemented using a Stack (or recursion).
2. **Breadth-First Search (BFS)**: Explores all neighbors at the present depth before moving on to the nodes at the next depth level. Implemented using a Queue.

## Code Implementations
- `graph_representation.c`: Demonstrates both Adjacency Matrix and Adjacency List.
- `graph_traversals.c`: Demonstrates BFS and DFS on a graph represented by an Adjacency Matrix.

### Compilation
```bash
gcc codes/graph_representation.c -o representation
./representation

gcc codes/graph_traversals.c -o traversals
./traversals
```
