// Graph Representation using Adjacency List in C
#include <stdio.h>
#include <stdlib.h>
#define V 5

struct Node {
    int dest;
    struct Node* next;
};

struct Node* adjList[V];

void addEdge(int src, int dest) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->dest = dest;
    newNode->next = adjList[src];
    adjList[src] = newNode;
    // For undirected graph, add edge from dest to src as well
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->dest = src;
    newNode->next = adjList[dest];
    adjList[dest] = newNode;
}

void printGraph() {
    printf("Adjacency List:\n");
    for (int v = 0; v < V; v++) {
        printf("%d: ", v);
        struct Node* temp = adjList[v];
        while (temp) {
            printf("%d -> ", temp->dest);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    for (int i = 0; i < V; i++) adjList[i] = NULL;
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(2, 3);
    addEdge(2, 4);
    addEdge(3, 4);
    printGraph();
    return 0;
}
