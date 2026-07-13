#include <stdio.h>

struct Edge {
    int u, v, w;
} e[20];

int parent[20];

int find(int x) {
    while(parent[x] != x)
        x = parent[x];
    return x;
}

int main() {
    int n, m, i, j, a, b;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &m);

    for(i = 0; i < m; i++)
        scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].w);

    // Sort edges by weight
    for(i = 0; i < m - 1; i++)
        for(j = i + 1; j < m; j++)
            if(e[i].w > e[j].w) {
                struct Edge t = e[i];
                e[i] = e[j];
                e[j] = t;
            }

    for(i = 0; i < n; i++)
        parent[i] = i;

    printf("MST Edges:\n");

    for(i = 0; i < m; i++) {
        a = find(e[i].u);
        b = find(e[i].v);

        if(a != b) {
            printf("%d - %d : %d\n", e[i].u, e[i].v, e[i].w);
            parent[a] = b;
        }
    }

    return 0;
}
