// Day 34: Evaluate a postfix expression
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value) {
    if (top < MAX - 1)
        stack[++top] = value;
}

int pop() {
    if (top >= 0)
        return stack[top--];
    return -1;
}

int evaluatePostfix(char* expr) {
    int len = strlen(expr);

    for (int i = 0; i < len; i++) {
        // Skip spaces
        if (expr[i] == ' ')
            continue;

        // If operand, push to stack
        if (isdigit(expr[i])) {
            int num = 0;
            while (i < len && isdigit(expr[i])) {
                num = num * 10 + (expr[i] - '0');
                i++;
            }
            i--;
            push(num);
        } else {
            // Operator: pop two operands
            int val2 = pop();
            int val1 = pop();

            switch (expr[i]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }

    return pop();
}

int main() {
    char expr[MAX];

    fgets(expr, MAX, stdin);

    printf("%d\n", evaluatePostfix(expr));

    return 0;
}
