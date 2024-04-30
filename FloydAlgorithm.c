/* WAP in C to find the shortest path between all the pairs of vertices of a given Graph, i.e. to
implement FLOYD’S ALGORITHM. Run your program on a graph whose length matrix representation is as follows :
0 7 5 ∞
∞ 0 7 6
∞ ∞ 0 ∞
4 1 11 0
*/


#include<stdio.h>

#define INF 9999
#define V 4

// function to print the shortest path matrix
void printSolution(int dist[][V]){
    printf("Shortest distances between every pair of vertices: \n");
    for(int i = 0; i < V; i++) {
        for(int j = 0; j < V; j++) {
            if(dist[i][j] == INF) 
                printf("%7s", "INF");
            else    
                printf("%7d", dist[i][j]);
        }
        printf("\n");
    }
}

// function to perform Floyd's Algorithm
void floydWarshall(int graph[][V]){
    int dist[V][V];


    // initialize the distance matrix
    for(int i = 0; i < V; i++){
        for(int j = 0; j < V; j++){
            dist[i][j] = graph[i][j];
        }
    }

    // update distance matrix
    for(int k = 0; k < V; k++){
        for(int i = 0; i < V; i++){
            for(int j = 0; j < V; j++) {
                if(dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
            }
        }
    }

    // print the shortest path matrix
    printSolution(dist);
}


int main() {
    int graph[V][V] = {
        {0, 7, 5, INF},
        {INF, 0, 7, 6},
        {INF, INF, 0, INF},
        {4, 1, 11, 0}
    };

    floydWarshall(graph);

    return 0;
}