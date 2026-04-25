// Day 84: Minimum Path Sum in a Grid using DP
#include <stdio.h>

#define MAX 100

int min(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int grid[MAX][MAX];
    int dp[MAX][MAX];

    // Read the grid
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    // Initialize
    dp[0][0] = grid[0][0];

    // Fill first row
    for (int j = 1; j < n; j++) {
        dp[0][j] = dp[0][j - 1] + grid[0][j];
    }

    // Fill first column
    for (int i = 1; i < m; i++) {
        dp[i][0] = dp[i - 1][0] + grid[i][0];
    }

    // Fill rest of the table
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]) + grid[i][j];
        }
    }

    printf("Minimum Path Sum: %d\n", dp[m - 1][n - 1]);

    return 0;
}
