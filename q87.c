// Day 87: Egg Dropping Problem using DP
#include <stdio.h>
#include <limits.h>

#define MAX 100

int max(int a, int b) {
    return (a > b) ? a : b;
}

int min(int a, int b) {
    return (a < b) ? a : b;
}

// Egg drop problem using DP
// Find minimum trials needed in worst case with k eggs and n floors
int eggDrop(int eggs, int floors) {
    int dp[MAX][MAX];

    // Base cases:
    // 0 floors -> 0 trials, 1 floor -> 1 trial
    for (int i = 1; i <= eggs; i++) {
        dp[i][0] = 0;
        dp[i][1] = 1;
    }

    // 1 egg -> need to try from bottom to top
    for (int j = 1; j <= floors; j++) {
        dp[1][j] = j;
    }

    // Fill the rest of the table
    for (int i = 2; i <= eggs; i++) {
        for (int j = 2; j <= floors; j++) {
            dp[i][j] = INT_MAX;

            for (int x = 1; x <= j; x++) {
                // Egg breaks: check floors below with one less egg
                // Egg survives: check floors above with same eggs
                int worstCase = 1 + max(dp[i - 1][x - 1], dp[i][j - x]);
                dp[i][j] = min(dp[i][j], worstCase);
            }
        }
    }

    return dp[eggs][floors];
}

int main() {
    int eggs, floors;

    scanf("%d %d", &eggs, &floors);

    printf("Minimum trials: %d\n", eggDrop(eggs, floors));

    return 0;
}
