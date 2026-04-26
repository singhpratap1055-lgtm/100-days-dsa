// Day 85: Count number of ways to climb stairs (DP)
#include <stdio.h>

#define MAX 100

// Count ways to climb n stairs (1 or 2 steps at a time)
int countWays(int n) {
    int dp[MAX + 1];

    dp[0] = 1; // 1 way to stay at ground
    dp[1] = 1; // 1 way to reach step 1

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

int main() {
    int n;
    scanf("%d", &n);

    printf("Number of ways to climb %d stairs: %d\n", n, countWays(n));

    return 0;
}
