// WAP to implement DFS algorithm on a given graph

#include<stdio.h>
#include<stdbool.h>

#define MAX_NODES 100

// Structure to represent a graph
struct Graph {
    int numVertices;
    bool adjencyMatrix[MAX_NODES][MAX_NODES];
};

// function to initialize the graph
void initGraph(struct Graph *graph, int numVertices) {
    graph -> numVertices = numVertices;
    for(int i = 0; i < numVertices; i++) {
        for(int j = 0; j < numVertices; j++) {
            graph -> adjencyMatrix[i][j] = false;
        }
    }
}

// function to add an edge to the graph
void addEdge(struct Graph *graph, int src, int dest) {
    graph -> adjencyMatrix[src][dest] = true;
}

// depth first search recursive function
void DFS(struct Graph *graph, int vertex, bool visited[]) {
    visited[vertex] = true;
    printf("%d", vertex);

    for(int i = 0; i < graph -> numVertices; i++) {
        if(graph -> adjencyMatrix[vertex][i] && !visited[i]) {
            DFS(graph, i, visited);
        }
    }
}

// function to perform DFS traversal
void DFS_traversal(struct Graph *graph, int startVertex) {
    bool visited[MAX_NODES] = {false};

    printf("DFS Traversal starting from vertex %d: ", startVertex);
    DFS(graph, startVertex, visited);
    printf("\n");
}

int main() {
    struct Graph graph;
    int numVertices = 5;
    initGraph(&graph, numVertices);

    // adding edges to the graph
    addEdge(&graph, 0, 1);
    addEdge(&graph, 0, 2);
    addEdge(&graph, 1, 3);
    addEdge(&graph, 1, 4);
    addEdge(&graph, 2, 4);

    // perform DFS traversal starting from vertex 0
    DFS_traversal(&graph, 0);

    return 0;
}
