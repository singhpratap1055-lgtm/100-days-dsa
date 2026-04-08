// Day 67: Bellman-Ford Algorithm for shortest path
#include <stdio.h>
#include <limits.h>

#define MAX 100
#define INF INT_MAX

struct Edge {
    int src, dest, weight;
};

int dist[MAX];

// Bellman-Ford algorithm
void bellmanFord(struct Edge edges[], int n, int e, int src) {
    // Initialize distances
    for (int i = 0; i < n; i++) {
        dist[i] = INF;
    }
    dist[src] = 0;

    // Relax all edges (n-1) times
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < e; j++) {
            int u = edges[j].src;
            int v = edges[j].dest;
            int w = edges[j].weight;

            if (dist[u] != INF && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check for negative weight cycles
    for (int j = 0; j < e; j++) {
        int u = edges[j].src;
        int v = edges[j].dest;
        int w = edges[j].weight;

        if (dist[u] != INF && dist[u] + w < dist[v]) {
            printf("Negative weight cycle detected!\n");
            return;
        }
    }

    // Print distances
    printf("Shortest distances from vertex %d:\n", src);
    for (int i = 0; i < n; i++) {
        if (dist[i] == INF)
            printf("Vertex %d: INF\n", i);
        else
            printf("Vertex %d: %d\n", i, dist[i]);
    }
}

int main() {
    int n, e;
    scanf("%d %d", &n, &e);

    struct Edge edges[MAX];

    for (int i = 0; i < e; i++) {
        scanf("%d %d %d", &edges[i].src, &edges[i].dest, &edges[i].weight);
    }

    int src;
    scanf("%d", &src);

    bellmanFord(edges, n, e, src);

    return 0;
}
