#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

#define V 5 // Number of vertices in the graph

int minDistance(int dist[], bool sptSet[]) {
    int min = INT_MAX, min_index;
  
    for (int v = 0; v < V; v++)
        if (sptSet[v] == false && dist[v] <= min)
            min = dist[v], min_index = v;
  
    return min_index;
}

void printPath(int parent[], int j, int src) {
    if (j == src) {
        printf("%d ", src);
        return;
    }
    
    if (parent[j] == -1) {
        printf("No path from %d to %d", src, j);
        return;
    }
 
    printPath(parent, parent[j], src);
 
    printf("%d ", j);
}

void printSolution(int dist[], int parent[], int src) {
    printf("Vertex \t Distance from Source \t Path\n");
    for (int i = 0; i < V; i++) {
        printf("%d \t %d \t\t\t ", i, dist[i]);
        printPath(parent, i, src);
        printf("\n");
    }
}

void dijkstra(int graph[V][V], int src) {
    int dist[V]; 
    bool sptSet[V]; 
    int parent[V];
  
    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        sptSet[i] = false;
        parent[i] = -1;
    }
  
    dist[src] = 0;
  
    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, sptSet);
  
        sptSet[u] = true;
  
        for (int v = 0; v < V; v++) {
            if (!sptSet[v] && graph[u][v] && dist[u] != INT_MAX && dist[u] + graph[u][v] < dist[v]) {
                parent[v] = u;
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
  
    printSolution(dist, parent, src);
}

int main() {
    int graph[V][V] = {
        {0, 4, 2, 0, 0},
        {4, 0, 5, 10, 0},
        {2, 5, 0, 3, 0},
        {0, 10, 3, 0, 7},
        {0, 0, 0, 7, 0},
    };
  
    dijkstra(graph, 0);
  
    return 0;
}
