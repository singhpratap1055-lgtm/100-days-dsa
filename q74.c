// Day 74: 0/1 Knapsack Problem using Dynamic Programming
#include <stdio.h>

#define MAX 100

int max(int a, int b) {
    return (a > b) ? a : b;
}

// 0/1 Knapsack DP
int knapsack(int weights[], int values[], int n, int capacity) {
    int dp[MAX][MAX];

    // Build table bottom-up
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= capacity; w++) {
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            } else if (weights[i - 1] <= w) {
                dp[i][w] = max(
                    values[i - 1] + dp[i - 1][w - weights[i - 1]],
                    dp[i - 1][w]
                );
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    return dp[n][capacity];
}

int main() {
    int n, capacity;

    scanf("%d", &n);

    int weights[MAX], values[MAX];

    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &weights[i]);
    }

    scanf("%d", &capacity);

    int result = knapsack(weights, values, n, capacity);

    printf("Maximum value: %d\n", result);

    return 0;
}
