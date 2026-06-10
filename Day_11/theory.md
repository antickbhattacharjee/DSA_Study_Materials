# Day 11: Advanced Graph Algorithms

This folder explores algorithms designed to solve optimization problems on weighted graphs.

## Theory

### Dijkstra's Shortest Path Algorithm
Dijkstra's algorithm finds the shortest paths from a source vertex to all other vertices in a graph with non-negative edge weights.
- **How it works**: It maintains a set of unvisited nodes. It assigns a tentative distance to every node (zero for the initial node and infinity for all others). For the current node, it considers all its unvisited neighbors and calculates their tentative distances through the current node. If this new distance is less than the previously recorded distance, it overwrites the distance. 

### Kruskal's Minimum Spanning Tree (MST)
A Minimum Spanning Tree is a subgraph that connects all the vertices together without any cycles, using the minimum possible total edge weight.
- **How it works (Kruskal's)**: It is a greedy algorithm. It sorts all edges from lowest weight to highest weight, and iteratively adds the lowest-weight edge to the spanning tree, provided that it does not form a cycle. It uses a **Union-Find** data structure to detect cycles efficiently.

## Code Implementations
- `dijkstra.c`: Implementation of Dijkstra's algorithm using an adjacency matrix.
- `kruskal.c`: Implementation of Kruskal's algorithm, demonstrating the use of a basic union-find to detect cycles while building the MST.

### Compilation
```bash
gcc codes/dijkstra.c -o dijkstra
./dijkstra

gcc codes/kruskal.c -o kruskal
./kruskal
```
