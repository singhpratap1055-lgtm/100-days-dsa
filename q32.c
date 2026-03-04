// Day 32: Implement two stacks in a single array
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct TwoStacks {
    int arr[MAX];
    int top1;
    int top2;
};

// Initialize two stacks
void initialize(struct TwoStacks* ts) {
    ts->top1 = -1;
    ts->top2 = MAX;
}

// Push to stack 1
void push1(struct TwoStacks* ts, int value) {
    if (ts->top1 < ts->top2 - 1) {
        ts->arr[++ts->top1] = value;
        printf("Pushed %d to Stack 1\n", value);
    } else {
        printf("Stack Overflow\n");
    }
}

// Push to stack 2
void push2(struct TwoStacks* ts, int value) {
    if (ts->top1 < ts->top2 - 1) {
        ts->arr[--ts->top2] = value;
        printf("Pushed %d to Stack 2\n", value);
    } else {
        printf("Stack Overflow\n");
    }
}

// Pop from stack 1
int pop1(struct TwoStacks* ts) {
    if (ts->top1 >= 0) {
        return ts->arr[ts->top1--];
    } else {
        printf("Stack 1 Underflow\n");
        return -1;
    }
}

// Pop from stack 2
int pop2(struct TwoStacks* ts) {
    if (ts->top2 < MAX) {
        return ts->arr[ts->top2++];
    } else {
        printf("Stack 2 Underflow\n");
        return -1;
    }
}

int main() {
    struct TwoStacks ts;
    initialize(&ts);

    int n, choice, value;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d", &value);
            push1(&ts, value);
        } else if (choice == 2) {
            scanf("%d", &value);
            push2(&ts, value);
        } else if (choice == 3) {
            int val = pop1(&ts);
            if (val != -1)
                printf("Popped from Stack 1: %d\n", val);
        } else if (choice == 4) {
            int val = pop2(&ts);
            if (val != -1)
                printf("Popped from Stack 2: %d\n", val);
        }
    }

    return 0;
}
