// Day 80: Subset Sum Problem using DP
#include <stdio.h>

#define MAX 100

// Check if there is a subset with the given sum
int isSubsetSum(int arr[], int n, int sum) {
    int dp[MAX][MAX];

    // Initialize
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 1; // Sum 0 is always possible (empty subset)
    }
    for (int j = 1; j <= sum; j++) {
        dp[0][j] = 0; // No elements, non-zero sum is not possible
    }

    // Fill the table
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= sum; j++) {
            if (arr[i - 1] > j) {
                dp[i][j] = dp[i - 1][j]; // Exclude current element
            } else {
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - arr[i - 1]];
            }
        }
    }

    return dp[n][sum];
}

int main() {
    int n, sum;

    scanf("%d", &n);

    int arr[MAX];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &sum);

    if (isSubsetSum(arr, n, sum))
        printf("Subset with sum %d exists\n", sum);
    else
        printf("No subset with sum %d\n", sum);

    return 0;
}
