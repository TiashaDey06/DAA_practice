#include <stdio.h>
#include <stdlib.h>

struct node {
    int v;
    struct node *next;
};

struct node *adj[10];
int vis[10];

void dfs(int v) {
    vis[v] = 1;
    printf("%d ", v);

    struct node *p = adj[v];

    while (p) {
        if (!vis[p->v])
            dfs(p->v);
        p = p->next;
    }
}

int main() {
    int n, e, u, v;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);

    for (int i = 0; i < e; i++) {
        scanf("%d%d", &u, &v);

        struct node *t = malloc(sizeof(struct node));
        t->v = v;
        t->next = adj[u];
        adj[u] = t;
    }

    dfs(0);

    return 0;
}
