// Day 76: Longest Increasing Subsequence (LIS) using DP
#include <stdio.h>

#define MAX 100

int lis(int arr[], int n) {
    int dp[MAX];
    int maxLen = 1;

    // Initialize LIS values for all indices
    for (int i = 0; i < n; i++) {
        dp[i] = 1;
    }

    // Fill dp array
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[j] < arr[i] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
            }
        }
    }

    // Find the maximum value in dp array
    for (int i = 0; i < n; i++) {
        if (dp[i] > maxLen) {
            maxLen = dp[i];
        }
    }

    return maxLen;
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[MAX];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Length of LIS: %d\n", lis(arr, n));

    return 0;
}
