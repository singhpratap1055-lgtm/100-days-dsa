// Day 31: Reverse a string using a stack
#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push character onto stack
void push(char c) {
    if (top < MAX - 1)
        stack[++top] = c;
}

// Pop character from stack
char pop() {
    if (top >= 0)
        return stack[top--];
    return '\0';
}

int main() {
    char str[MAX];

    scanf("%s", str);

    int len = strlen(str);

    // Push all characters onto stack
    for (int i = 0; i < len; i++) {
        push(str[i]);
    }

    // Pop all characters to reverse the string
    for (int i = 0; i < len; i++) {
        str[i] = pop();
    }

    printf("%s\n", str);

    return 0;
}
