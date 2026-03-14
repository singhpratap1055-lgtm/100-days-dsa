// Day 42: Reverse a queue using a stack
#include <stdio.h>

#define MAX 100

// Queue
int queue[MAX];
int front = -1, rear = -1;

// Stack
int stack[MAX];
int top = -1;

// Queue operations
void enqueue(int value) {
    if (front == -1) front = 0;
    queue[++rear] = value;
}

int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}

int queueEmpty() {
    return (front == -1 || front > rear);
}

// Stack operations
void push(int value) {
    stack[++top] = value;
}

int pop() {
    if (top >= 0)
        return stack[top--];
    return -1;
}

int stackEmpty() {
    return (top == -1);
}

int main() {
    int n, value;
    scanf("%d", &n);

    // Read queue elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        enqueue(value);
    }

    // Move all elements from queue to stack
    while (!queueEmpty()) {
        push(dequeue());
    }

    // Reset queue
    front = -1;
    rear = -1;

    // Move all elements from stack back to queue
    while (!stackEmpty()) {
        enqueue(pop());
    }

    // Print reversed queue
    while (!queueEmpty()) {
        printf("%d ", dequeue());
    }
    printf("\n");

    return 0;
}
