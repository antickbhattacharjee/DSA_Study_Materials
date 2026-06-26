# Day 11: Advanced Graph Algorithms - Shortest Paths and MSTs

This folder transitions from basic graph representations to powerful, optimization-focused graph algorithms that solve highly complex real-world networking problems.

## 📖 In-Depth Theory

### 1. Weighted Graphs
In advanced scenarios, graph edges are assigned a numerical **Weight** (representing distance, cost, time, or capacity). The goal of these algorithms is to traverse the graph while minimizing or maximizing this accumulated weight.

### 2. Dijkstra's Shortest Path Algorithm
Designed by Edsger W. Dijkstra, this algorithm perfectly solves the Single-Source Shortest Path problem for graphs with non-negative edge weights. It is the core logic behind GPS navigation systems.
- **The Mechanism**: 
  - It maintains a pool of unvisited nodes and assigns a tentative distance to every node (starting at $0$ for the source node, and $\infty$ for all others).
  - Iteratively, it selects the unvisited node with the smallest tentative distance, marks it as the "current node".
  - It scrutinizes all unvisited neighbors of the current node, calculating the distance to them *through* the current node. If this newly calculated distance is shorter than their currently recorded distance, the record is updated (relaxed).
  - Once a node is marked visited, its shortest path is mathematically guaranteed to be final.

### 3. Minimum Spanning Trees (MST)
A Spanning Tree is a subset of a graph that interconnects all vertices using the absolute minimum number of edges (specifically, $V-1$ edges), without creating any closed loops (cycles). A **Minimum Spanning Tree** minimizes the total accumulated weight of those edges. It is essential for designing efficient power grids or computer networks.

### 4. Kruskal's Algorithm for MST
Kruskal's algorithm is a highly efficient **Greedy Algorithm** used to construct an MST.
- **The Mechanism**:
  1. Extract all edges from the graph and sort them in ascending order of their weights.
  2. Start with a completely disconnected graph (a forest).
  3. Sequentially iterate through the sorted edges.
  4. Attempt to add the edge to the spanning tree. If adding the edge creates a cycle, strictly discard it. Otherwise, permanently include it.
  5. The algorithm heavily relies on the **Disjoint Set (Union-Find)** data structure to rapidly detect if adding an edge will form a cycle.

## 💻 Code Implementations
- `dijkstra.c`: A matrix-based implementation of Dijkstra's algorithm, calculating and printing the shortest path from a starting node to all other nodes.
- `kruskal.c`: Implements Kruskal's algorithm, specifically demonstrating edge sorting and the integration of a basic Union-Find cycle detection system.

### 🚀 Compilation and Execution
```bash
gcc codes/dijkstra.c -o dijkstra
./dijkstra

gcc codes/kruskal.c -o kruskal
./kruskal
```
