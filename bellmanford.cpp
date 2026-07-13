#include <stdio.h>

#define V 5
#define E 8
#define INF 9999

struct Edge {
    int src, dest, weight;
};

int main() {
    struct Edge edge[E] = {
        {0,1,-1},
        {0,2,4},
        {1,2,3},
        {1,3,2},
        {1,4,2},
        {3,2,5},
        {3,1,1},
        {4,3,-3}
    };

    int dist[V];

    // Initialize distances
    for(int i = 0; i < V; i++)
        dist[i] = INF;

    dist[0] = 0;   // Source vertex

    // Relax all edges (V-1) times
    for(int i = 1; i <= V-1; i++) {
        for(int j = 0; j < E; j++) {
            int u = edge[j].src;
            int v = edge[j].dest;
            int w = edge[j].weight;

            if(dist[u] != INF && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }

    // Check for negative weight cycle
    for(int j = 0; j < E; j++) {
        int u = edge[j].src;
        int v = edge[j].dest;
        int w = edge[j].weight;

        if(dist[u] != INF && dist[u] + w < dist[v]) {
            printf("Negative Weight Cycle Exists!\n");
            return 0;
        }
    }

    printf("Vertex\tDistance\n");
    for(int i = 0; i < V; i++)
        printf("%d\t%d\n", i, dist[i]);

    return 0;
}
