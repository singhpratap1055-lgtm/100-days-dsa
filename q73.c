// Day 73: Fibonacci using Dynamic Programming (Memoization & Tabulation)
#include <stdio.h>

#define MAX 100

int memo[MAX];

// Fibonacci using Memoization (Top-Down)
int fibMemo(int n) {
    if (n <= 1)
        return n;
    if (memo[n] != -1)
        return memo[n];
    memo[n] = fibMemo(n - 1) + fibMemo(n - 2);
    return memo[n];
}

// Fibonacci using Tabulation (Bottom-Up)
int fibTab(int n) {
    int dp[MAX];
    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

int main() {
    int n;
    scanf("%d", &n);

    // Initialize memoization array
    for (int i = 0; i <= n; i++) {
        memo[i] = -1;
    }

    printf("Fibonacci(%d) using Memoization: %d\n", n, fibMemo(n));
    printf("Fibonacci(%d) using Tabulation: %d\n", n, fibTab(n));

    return 0;
}
