// Day 78: Matrix Chain Multiplication using DP
#include <stdio.h>
#include <limits.h>

#define MAX 100

int dp[MAX][MAX];

// Find minimum cost of matrix chain multiplication
int matrixChainOrder(int dims[], int n) {
    // n is the number of matrices, dims has n+1 elements
    // Matrix i has dimensions dims[i-1] x dims[i]

    // Cost is zero when multiplying one matrix
    for (int i = 1; i <= n; i++) {
        dp[i][i] = 0;
    }

    // l is chain length
    for (int l = 2; l <= n; l++) {
        for (int i = 1; i <= n - l + 1; i++) {
            int j = i + l - 1;
            dp[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k + 1][j] + dims[i - 1] * dims[k] * dims[j];
                if (cost < dp[i][j]) {
                    dp[i][j] = cost;
                }
            }
        }
    }

    return dp[1][n];
}

int main() {
    int n;
    scanf("%d", &n); // Number of matrices

    int dims[MAX];
    // Read n+1 dimensions
    for (int i = 0; i <= n; i++) {
        scanf("%d", &dims[i]);
    }

    int result = matrixChainOrder(dims, n);

    printf("Minimum number of multiplications: %d\n", result);

    return 0;
}
