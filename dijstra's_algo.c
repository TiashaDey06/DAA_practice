#include <stdio.h>

#define V 5
#define INF 9999

int main() {
    int g[V][V] = {
        {0,10,0,30,100},
        {10,0,50,0,0},
        {0,50,0,20,10},
        {30,0,20,0,60},
        {100,0,10,60,0}
    };

    int dist[V], visited[V] = {0};

    for(int i=0;i<V;i++)
        dist[i] = INF;

    dist[0] = 0;   // Source vertex

    for(int i=0;i<V-1;i++) {
        int min = INF, u;

        for(int j=0;j<V;j++)
            if(!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }

        visited[u] = 1;

        for(int v=0;v<V;v++)
            if(g[u][v] && !visited[v] &&
               dist[u] + g[u][v] < dist[v])
                dist[v] = dist[u] + g[u][v];
    }

    printf("Shortest distances from source:\n");
    for(int i=0;i<V;i++)
        printf("0 -> %d = %d\n", i, dist[i]);

    return 0;
}
