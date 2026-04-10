// Day 69: Prim's Algorithm for Minimum Spanning Tree
#include <stdio.h>
#include <limits.h>

#define MAX 100
#define INF INT_MAX

int adj[MAX][MAX];
int key[MAX];      // Minimum weight edge to include vertex
int parent[MAX];   // Store MST
int inMST[MAX];    // Track vertices in MST

// Find vertex with minimum key value not yet in MST
int minKey(int n) {
    int min = INF, minIndex = -1;

    for (int v = 0; v < n; v++) {
        if (!inMST[v] && key[v] < min) {
            min = key[v];
            minIndex = v;
        }
    }

    return minIndex;
}

// Prim's algorithm
void prim(int n) {
    // Initialize
    for (int i = 0; i < n; i++) {
        key[i] = INF;
        inMST[i] = 0;
        parent[i] = -1;
    }

    key[0] = 0; // Start from vertex 0

    for (int count = 0; count < n; count++) {
        int u = minKey(n);
        if (u == -1) break;

        inMST[u] = 1;

        for (int v = 0; v < n; v++) {
            if (adj[u][v] != 0 && !inMST[v] && adj[u][v] < key[v]) {
                key[v] = adj[u][v];
                parent[v] = u;
            }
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
    }

    // Read weighted edges
    for (int i = 0; i < e; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        adj[u][v] = w;
        adj[v][u] = w;
    }

    prim(n);

    // Print MST
    int totalWeight = 0;
    printf("Edge\tWeight\n");
    for (int i = 1; i < n; i++) {
        if (parent[i] != -1) {
            printf("%d - %d\t%d\n", parent[i], i, adj[parent[i]][i]);
            totalWeight += adj[parent[i]][i];
        }
    }
    printf("Total MST weight: %d\n", totalWeight);

    return 0;
}
