#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Graph representation using Adjacency Matrix
int adj[MAX][MAX];
int visited[MAX];
int n; // number of vertices

void initGraph(int vertices) {
    n = vertices;
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
    }
}

void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1; // undirected
}

// DFS implementation using Recursion
void DFS(int v) {
    printf("%d ", v);
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

// Queue for BFS
int queue[MAX], front = -1, rear = -1;
void enqueue(int v) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = v;
}
int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}
int isQueueEmpty() {
    return front == -1 || front > rear;
}

// BFS implementation
void BFS(int startVertex) {
    int v;
    enqueue(startVertex);
    visited[startVertex] = 1;

    while (!isQueueEmpty()) {
        v = dequeue();
        printf("%d ", v);

        for (int i = 0; i < n; i++) {
            if (adj[v][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

void resetVisited() {
    for (int i = 0; i < n; i++) visited[i] = 0;
}

int main() {
    initGraph(5); // 0 to 4
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(2, 4);

    printf("DFS Traversal starting from vertex 0: \n");
    DFS(0);
    printf("\n");

    resetVisited();

    printf("BFS Traversal starting from vertex 0: \n");
    BFS(0);
    printf("\n");

    return 0;
}
