// Day 37: Implement a Priority Queue using an array
#include <stdio.h>

#define MAX 100

struct PriorityQueue {
    int arr[MAX];
    int size;
};

// Initialize priority queue
void initialize(struct PriorityQueue* pq) {
    pq->size = 0;
}

// Insert element into priority queue
void enqueue(struct PriorityQueue* pq, int value) {
    if (pq->size == MAX) {
        printf("Priority Queue Overflow\n");
        return;
    }
    // Insert in sorted order (ascending - min priority queue)
    int i = pq->size - 1;
    while (i >= 0 && pq->arr[i] > value) {
        pq->arr[i + 1] = pq->arr[i];
        i--;
    }
    pq->arr[i + 1] = value;
    pq->size++;
    printf("Enqueued: %d\n", value);
}

// Remove highest priority element (smallest value)
int dequeue(struct PriorityQueue* pq) {
    if (pq->size == 0) {
        printf("Priority Queue Underflow\n");
        return -1;
    }
    int value = pq->arr[0];
    for (int i = 0; i < pq->size - 1; i++) {
        pq->arr[i] = pq->arr[i + 1];
    }
    pq->size--;
    return value;
}

// Display priority queue
void display(struct PriorityQueue* pq) {
    if (pq->size == 0) {
        printf("Priority Queue is empty\n");
        return;
    }
    for (int i = 0; i < pq->size; i++) {
        printf("%d ", pq->arr[i]);
    }
    printf("\n");
}

int main() {
    struct PriorityQueue pq;
    initialize(&pq);

    int n, choice, value;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d", &value);
            enqueue(&pq, value);
        } else if (choice == 2) {
            int val = dequeue(&pq);
            if (val != -1)
                printf("Dequeued: %d\n", val);
        } else if (choice == 3) {
            display(&pq);
        }
    }

    return 0;
}
