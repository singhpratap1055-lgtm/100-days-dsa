// Day 77: Coin Change Problem using DP
#include <stdio.h>
#include <limits.h>

#define MAX 10000

int min(int a, int b) {
    return (a < b) ? a : b;
}

// Minimum coins needed to make the target amount
int coinChange(int coins[], int n, int amount) {
    int dp[MAX + 1];

    // Initialize with infinity
    for (int i = 0; i <= amount; i++) {
        dp[i] = INT_MAX;
    }
    dp[0] = 0; // Base case: 0 coins needed for amount 0

    for (int i = 1; i <= amount; i++) {
        for (int j = 0; j < n; j++) {
            if (coins[j] <= i && dp[i - coins[j]] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coins[j]] + 1);
            }
        }
    }

    return (dp[amount] == INT_MAX) ? -1 : dp[amount];
}

int main() {
    int n, amount;

    scanf("%d", &n);

    int coins[MAX];
    for (int i = 0; i < n; i++) {
        scanf("%d", &coins[i]);
    }

    scanf("%d", &amount);

    int result = coinChange(coins, n, amount);

    if (result == -1)
        printf("Not possible\n");
    else
        printf("Minimum coins: %d\n", result);

    return 0;
}
