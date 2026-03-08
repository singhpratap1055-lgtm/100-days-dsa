// Day 36: Implement a Circular Queue using an array
#include <stdio.h>

#define MAX 5

struct CircularQueue {
    int arr[MAX];
    int front;
    int rear;
};

// Initialize circular queue
void initialize(struct CircularQueue* q) {
    q->front = -1;
    q->rear = -1;
}

// Check if queue is empty
int isEmpty(struct CircularQueue* q) {
    return (q->front == -1);
}

// Check if queue is full
int isFull(struct CircularQueue* q) {
    return ((q->rear + 1) % MAX == q->front);
}

// Enqueue operation
void enqueue(struct CircularQueue* q, int value) {
    if (isFull(q)) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1)
        q->front = 0;
    q->rear = (q->rear + 1) % MAX;
    q->arr[q->rear] = value;
    printf("Enqueued: %d\n", value);
}

// Dequeue operation
int dequeue(struct CircularQueue* q) {
    if (isEmpty(q)) {
        printf("Queue Underflow\n");
        return -1;
    }
    int value = q->arr[q->front];
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front = (q->front + 1) % MAX;
    }
    return value;
}

// Display the circular queue
void display(struct CircularQueue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return;
    }
    int i = q->front;
    while (1) {
        printf("%d ", q->arr[i]);
        if (i == q->rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    struct CircularQueue q;
    initialize(&q);

    int n, choice, value;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d", &value);
            enqueue(&q, value);
        } else if (choice == 2) {
            int val = dequeue(&q);
            if (val != -1)
                printf("Dequeued: %d\n", val);
        } else if (choice == 3) {
            display(&q);
        }
    }

    return 0;
}
