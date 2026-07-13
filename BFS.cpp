#include <stdio.h>

int a[10][10], q[10], vis[10], n, f = 0, r = -1;

void bfs(int v) {
    vis[v] = 1;
    q[++r] = v;

    while (f <= r) {
        v = q[f++];
        printf("%d ", v);

        for (int i = 0; i < n; i++)
            if (a[v][i] && !vis[i]) {
                vis[i] = 1;
                q[++r] = i;
            }
    }
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    bfs(0);

    return 0;
}
