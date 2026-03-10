// Day 38: Deque (Double-Ended Queue) operations
#include <stdio.h>

#define MAX 100

struct Deque {
    int arr[MAX];
    int front;
    int rear;
    int size;
};

// Initialize deque
void initialize(struct Deque* dq) {
    dq->front = -1;
    dq->rear = -1;
    dq->size = 0;
}

// Check if deque is empty
int isEmpty(struct Deque* dq) {
    return (dq->size == 0);
}

// Check if deque is full
int isFull(struct Deque* dq) {
    return (dq->size == MAX);
}

// Insert at front
void insertFront(struct Deque* dq, int value) {
    if (isFull(dq)) {
        printf("Deque Overflow\n");
        return;
    }
    if (isEmpty(dq)) {
        dq->front = dq->rear = 0;
    } else {
        dq->front = (dq->front - 1 + MAX) % MAX;
    }
    dq->arr[dq->front] = value;
    dq->size++;
    printf("Inserted %d at front\n", value);
}

// Insert at rear
void insertRear(struct Deque* dq, int value) {
    if (isFull(dq)) {
        printf("Deque Overflow\n");
        return;
    }
    if (isEmpty(dq)) {
        dq->front = dq->rear = 0;
    } else {
        dq->rear = (dq->rear + 1) % MAX;
    }
    dq->arr[dq->rear] = value;
    dq->size++;
    printf("Inserted %d at rear\n", value);
}

// Delete from front
int deleteFront(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque Underflow\n");
        return -1;
    }
    int value = dq->arr[dq->front];
    if (dq->front == dq->rear) {
        dq->front = dq->rear = -1;
    } else {
        dq->front = (dq->front + 1) % MAX;
    }
    dq->size--;
    return value;
}

// Delete from rear
int deleteRear(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque Underflow\n");
        return -1;
    }
    int value = dq->arr[dq->rear];
    if (dq->front == dq->rear) {
        dq->front = dq->rear = -1;
    } else {
        dq->rear = (dq->rear - 1 + MAX) % MAX;
    }
    dq->size--;
    return value;
}

// Display deque
void display(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty\n");
        return;
    }
    int i = dq->front;
    for (int count = 0; count < dq->size; count++) {
        printf("%d ", dq->arr[i]);
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    struct Deque dq;
    initialize(&dq);

    int n, choice, value;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d", &value);
            insertFront(&dq, value);
        } else if (choice == 2) {
            scanf("%d", &value);
            insertRear(&dq, value);
        } else if (choice == 3) {
            int val = deleteFront(&dq);
            if (val != -1)
                printf("Deleted from front: %d\n", val);
        } else if (choice == 4) {
            int val = deleteRear(&dq);
            if (val != -1)
                printf("Deleted from rear: %d\n", val);
        } else if (choice == 5) {
            display(&dq);
        }
    }

    return 0;
}
