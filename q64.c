// Day 64: Detect a cycle in a directed graph using DFS
#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int recStack[MAX]; // Recursion stack

// DFS-based cycle detection for directed graph
int hasCycleDFS(int node, int n) {
    visited[node] = 1;
    recStack[node] = 1;

    for (int i = 0; i < n; i++) {
        if (adj[node][i] == 1) {
            if (!visited[i]) {
                if (hasCycleDFS(i, n))
                    return 1;
            } else if (recStack[i]) {
                // Node in recursion stack -> cycle
                return 1;
            }
        }
    }

    recStack[node] = 0;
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
        recStack[i] = 0;
    }

    // Read edges (directed)
    for (int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
    }

    int hasCycle = 0;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            if (hasCycleDFS(i, n)) {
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
