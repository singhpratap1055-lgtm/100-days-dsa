// Day 70: Kruskal's Algorithm for Minimum Spanning Tree
#include <stdio.h>

#define MAX 100

struct Edge {
    int src, dest, weight;
};

int parent[MAX];
int rank_arr[MAX];

// Find with path compression
int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}

// Union by rank
void unionSets(int x, int y) {
    int rootX = find(x);
    int rootY = find(y);

    if (rootX == rootY) return;

    if (rank_arr[rootX] < rank_arr[rootY]) {
        parent[rootX] = rootY;
    } else if (rank_arr[rootX] > rank_arr[rootY]) {
        parent[rootY] = rootX;
    } else {
        parent[rootY] = rootX;
        rank_arr[rootX]++;
    }
}

// Compare function for sorting edges
void sortEdges(struct Edge edges[], int e) {
    for (int i = 0; i < e - 1; i++) {
        for (int j = 0; j < e - i - 1; j++) {
            if (edges[j].weight > edges[j + 1].weight) {
                struct Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, e;
    scanf("%d %d", &n, &e);

    struct Edge edges[MAX];

    for (int i = 0; i < e; i++) {
        scanf("%d %d %d", &edges[i].src, &edges[i].dest, &edges[i].weight);
    }

    // Initialize Union-Find
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rank_arr[i] = 0;
    }

    // Sort edges by weight
    sortEdges(edges, e);

    // Build MST
    int totalWeight = 0;
    int edgesUsed = 0;

    printf("MST Edges:\n");
    for (int i = 0; i < e && edgesUsed < n - 1; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;

        if (find(u) != find(v)) {
            unionSets(u, v);
            printf("%d - %d\t%d\n", u, v, edges[i].weight);
            totalWeight += edges[i].weight;
            edgesUsed++;
        }
    }

    printf("Total MST weight: %d\n", totalWeight);

    return 0;
}
