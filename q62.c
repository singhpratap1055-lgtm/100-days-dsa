// Day 62: DFS Traversal of a Graph
#include <stdio.h>

#define MAX 100

int adj[MAX][MAX]; // Adjacency matrix
int visited[MAX];

// DFS traversal (recursive)
void dfs(int node, int n) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < n; i++) {
        if (adj[node][i] == 1 && !visited[i]) {
            dfs(i, n);
        }
    }
}

int main() {
    int n, e;
    scanf("%d %d", &n, &e);

    // Initialize adjacency matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
        visited[i] = 0;
    }

    // Read edges
    for (int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1; // Undirected graph
    }

    int start;
    scanf("%d", &start);

    printf("DFS: ");
    dfs(start, n);
    printf("\n");

    return 0;
}
