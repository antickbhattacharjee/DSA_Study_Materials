// BFS and DFS Traversal in C (Adjacency Matrix)
#include <stdio.h>
#define V 5

int graph[V][V] = { {0, 1, 1, 0, 0},
                    {1, 0, 0, 1, 0},
                    {1, 0, 0, 1, 1},
                    {0, 1, 1, 0, 1},
                    {0, 0, 1, 1, 0} };

int visited[V];

void dfs(int v) {
    printf("%d ", v);
    visited[v] = 1;
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && !visited[i])
            dfs(i);
    }
}

void bfs(int start) {
    int queue[V], front = 0, rear = 0;
    for (int i = 0; i < V; i++) visited[i] = 0;
    queue[rear++] = start;
    visited[start] = 1;
    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);
        for (int i = 0; i < V; i++) {
            if (graph[v][i] && !visited[i]) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    printf("DFS starting from vertex 0: ");
    for (int i = 0; i < V; i++) visited[i] = 0;
    dfs(0);
    printf("\n");
    printf("BFS starting from vertex 0: ");
    bfs(0);
    printf("\n");
    return 0;
}
