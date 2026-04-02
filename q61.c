// Day 61: BFS Traversal of a Graph
#include <stdio.h>

#define MAX 100

int adj[MAX][MAX]; // Adjacency matrix
int visited[MAX];
int queue[MAX];
int front = 0, rear = 0;

void enqueue(int v) { queue[rear++] = v; }
int dequeue() { return queue[front++]; }
int isEmpty() { return front == rear; }

// BFS traversal
void bfs(int start, int n) {
    visited[start] = 1;
    enqueue(start);

    while (!isEmpty()) {
        int current = dequeue();
        printf("%d ", current);

        for (int i = 0; i < n; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                enqueue(i);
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

    printf("BFS: ");
    bfs(start, n);
    printf("\n");

    return 0;
}
