// Day 72: Check if a graph is Bipartite using BFS
#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int color[MAX]; // -1: uncolored, 0: color A, 1: color B
int queue[MAX];
int front = 0, rear = 0;

void enqueue(int v) { queue[rear++] = v; }
int dequeue() { return queue[front++]; }
int isEmpty() { return front == rear; }

// Check if graph is bipartite using BFS
int isBipartite(int start, int n) {
    color[start] = 0;
    front = rear = 0;
    enqueue(start);

    while (!isEmpty()) {
        int u = dequeue();

        for (int v = 0; v < n; v++) {
            if (adj[u][v] == 1) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u]; // Alternate color
                    enqueue(v);
                } else if (color[v] == color[u]) {
                    return 0; // Same color -> not bipartite
                }
            }
        }
    }

    return 1;
}

int main() {
    int n, e;
    scanf("%d %d", &n, &e);

    // Initialize
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
        color[i] = -1;
    }

    // Read edges
    for (int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    int bipartite = 1;
    for (int i = 0; i < n; i++) {
        if (color[i] == -1) {
            if (!isBipartite(i, n)) {
                bipartite = 0;
                break;
            }
        }
    }

    if (bipartite)
        printf("Bipartite\n");
    else
        printf("Not Bipartite\n");

    return 0;
}
