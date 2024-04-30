#include<stdio.h>
#include<stdlib.h>

// structure to represent a node in the adjucency
struct Node {
    int data;
    struct Node* next;
};

// structure to represent the adjucency list
struct Graph {
    int vertices;
    struct Node** adjacencyList;
};

// function to create a graph with 'V' vertices
struct Graph* createGraph(int vertices) {
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
    graph -> vertices = vertices;
    graph -> adjacencyList = (struct Node**)malloc(vertices * sizeof(struct Node*));
    for(int i = 0; i < vertices; i++) {
        graph -> adjacencyList[i] = NULL;
    }
    return graph;
};

// function to add an edge to the graph
void addEdge(struct Graph* graph, int src, int dest) {
    // add an edge from src to dest
    struct Node* newNode = createGraph(dest);
    newNode -> next = graph -> adjacencyList[src];
    graph -> adjacencyList[dest] = newNode;

    // since the graph is undirected, add an edge from dest to src
    newNode = createGraph(src);
    newNode -> next = graph -> adjacencyList[dest];
    graph -> adjacencyList[dest] = newNode;
}

// function to perform breadth-first search
void BFS(struct Graph* graph, int startVertex) {
    // create a visited array to keep track of visited vertices
    int* visited = (int*)malloc(graph -> vertices * sizeof(int));
    for(int i = 0; i < graph -> vertices; ++i) {
        visited[i] = 0; // initialize all vertices as not visited
    }

    // create a queue for BFS
    int queue[graph -> vertices];
    int front = 0; 
    int rear = 0;

    // mark the current node as visited and enqueue it
    visited[startVertex] = 1;
    queue[rear++] = startVertex;

    // loop to traverse the graph
    while(front < rear ) {
        // dequeue a vertex from the queue
        int currentVertex = queue[front++];
        printf("%d ", currentVertex);

        // get all adjacent vertices of the dequeued vertex currentVertex
        // if an adjacent vertex has not been visited, then mark it visited
        // and enqueue it

        struct Node* temp = graph -> adjacencyList[currentVertex];
        while(temp != NULL){
            int adjVertex = temp -> data;
            if(!visited[adjVertex]) {
                visited[adjVertex] = 1;
                queue[rear++] = adjVertex;
            }
            temp = temp -> next;
        }
    }

    free(visited);
}


int main() {
    int vertices, edges;
    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);
    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    struct Graph* graph = createGraph(vertices);

    printf("Enter the edges (source and destination):\n");
    for (int i = 0; i < edges; ++i) {
        int src, dest;
        scanf("%d %d", &src, &dest);
        addEdge(graph, src, dest);
    }

    int startVertex;
    printf("Enter the starting vertex for BFS: ");
    scanf("%d", &startVertex);

    printf("Breadth First Traversal starting from vertex %d: ", startVertex);
    BFS(graph, startVertex);

    return 0;
}