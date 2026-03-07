// Day 35: Implement a Queue using an array
#include <stdio.h>

#define MAX 100

struct Queue {
    int arr[MAX];
    int front;
    int rear;
};

// Initialize queue
void initialize(struct Queue* q) {
    q->front = -1;
    q->rear = -1;
}

// Check if queue is empty
int isEmpty(struct Queue* q) {
    return (q->front == -1);
}

// Check if queue is full
int isFull(struct Queue* q) {
    return (q->rear == MAX - 1);
}

// Enqueue operation
void enqueue(struct Queue* q, int value) {
    if (isFull(q)) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1)
        q->front = 0;
    q->arr[++q->rear] = value;
    printf("Enqueued: %d\n", value);
}

// Dequeue operation
int dequeue(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue Underflow\n");
        return -1;
    }
    int value = q->arr[q->front];
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front++;
    }
    return value;
}

// Display the queue
void display(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return;
    }
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->arr[i]);
    }
    printf("\n");
}

int main() {
    struct Queue q;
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
