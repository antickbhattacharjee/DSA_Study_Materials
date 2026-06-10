#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 5

// --- Adjacency Matrix Representation ---
void initMatrix(int arr[][MAX_VERTICES]) {
    for (int i = 0; i < MAX_VERTICES; i++)
        for (int j = 0; j < MAX_VERTICES; j++)
            arr[i][j] = 0;
}

void addEdgeMatrix(int arr[][MAX_VERTICES], int src, int dest) {
    arr[src][dest] = 1;
    arr[dest][src] = 1; // Undirected graph
}

void printMatrix(int arr[][MAX_VERTICES]) {
    printf("Adjacency Matrix:\n");
    for (int i = 0; i < MAX_VERTICES; i++) {
        for (int j = 0; j < MAX_VERTICES; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

// --- Adjacency List Representation ---
struct Node {
    int vertex;
    struct Node* next;
};

struct Graph {
    int numVertices;
    struct Node** adjLists;
};

struct Node* createNode(int v) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

struct Graph* createGraph(int vertices) {
    struct Graph* graph = malloc(sizeof(struct Graph));
    graph->numVertices = vertices;
    graph->adjLists = malloc(vertices * sizeof(struct Node*));
    for (int i = 0; i < vertices; i++)
        graph->adjLists[i] = NULL;
    return graph;
}

void addEdgeList(struct Graph* graph, int src, int dest) {
    // Add edge from src to dest
    struct Node* newNode = createNode(dest);
    newNode->next = graph->adjLists[src];
    graph->adjLists[src] = newNode;

    // Add edge from dest to src (Undirected graph)
    newNode = createNode(src);
    newNode->next = graph->adjLists[dest];
    graph->adjLists[dest] = newNode;
}

void printList(struct Graph* graph) {
    printf("\nAdjacency List:\n");
    for (int v = 0; v < graph->numVertices; v++) {
        struct Node* temp = graph->adjLists[v];
        printf("Vertex %d: ", v);
        while (temp) {
            printf("%d -> ", temp->vertex);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    // Using Matrix
    int adjMatrix[MAX_VERTICES][MAX_VERTICES];
    initMatrix(adjMatrix);
    addEdgeMatrix(adjMatrix, 0, 1);
    addEdgeMatrix(adjMatrix, 0, 2);
    addEdgeMatrix(adjMatrix, 1, 2);
    addEdgeMatrix(adjMatrix, 2, 3);
    printMatrix(adjMatrix);

    // Using List
    struct Graph* graph = createGraph(MAX_VERTICES);
    addEdgeList(graph, 0, 1);
    addEdgeList(graph, 0, 2);
    addEdgeList(graph, 1, 2);
    addEdgeList(graph, 2, 3);
    printList(graph);

    return 0;
}
