/*WAP to solve GRAPH COLORING problem using Backtracking approach*/


#include<stdio.h>
#include<stdbool.h>

#define V 4 // number of vertices of a graph

// function to print the solution (color assignment)
void printSolution(int color[]) {
    printf("solution exists with the following color assignments: \n");
    for(int i = 0; i < V; i++) {
        printf("Vertex %d --> Color %d\n", i, color[i]);
    }
}

// function to check if it's safe to assign color c to vertex v
bool isSafe(int v, bool graph[V][V], int color[], int c) {
    for(int i = 0; i < V; i++){
        if(graph[v][i] && c == color[i]) {
            return false;
        }
    }
    return true;
}

// recursive function to solve graph coloring problem
bool graphColoringUtil(bool graph[V][V], int m, int color[], int v) {
    if(v == V)
        return true;
    
    for(int c = 1; c <= m; c++) {
        if(isSafe(v, graph, color, c)) {
            color[v] = c;

            if(graphColoringUtil(graph, m, color, v + 1))
                return true;

            color[v] = 0; // backtrack
        }
    }

    return false;
}

// main function to solve graph coloring problem 
bool graphColoring(bool graph[V][V], int m) {
    int color[V];
    for(int i = 0; i < V; i++) {
        color[i] = 0; // initialize all vertices as unassigned
    }
    if(!graphColoringUtil(graph, m, color, 0)){
        printf("Solution does not exist\n");
        return false;
    }

    printSolution(color);
    return true;
}

int main() {
    bool graph[V][V] = {
        {0, 1, 1, 1},
        {1, 0, 1, 0},
        {1, 1, 0, 1},
        {1, 0, 1, 0}
    };

    int m = 3; // number of colors

    graphColoring(graph, m);

    return 0;
}