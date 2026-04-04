// Day 63: Detect a cycle in an undirected graph using DFS
#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];

// DFS-based cycle detection
int hasCycleDFS(int node, int parent, int n) {
    visited[node] = 1;

    for (int i = 0; i < n; i++) {
        if (adj[node][i] == 1) {
            if (!visited[i]) {
                if (hasCycleDFS(i, node, n))
                    return 1;
            } else if (i != parent) {
                // Visited node that is not the parent -> cycle
                return 1;
            }
        }
    }

    return 0;
}

int main() {
    int n, e;
    scanf("%d %d", &n, &e);

    // Initialize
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
        adj[v][u] = 1;
    }

    int hasCycle = 0;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            if (hasCycleDFS(i, -1, n)) {
                hasCycle = 1;
                break;
            }
        }
    }

    if (hasCycle)
        printf("Cycle Detected\n");
    else
        printf("No Cycle\n");

    return 0;
}
