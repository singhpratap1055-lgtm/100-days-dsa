// Day 81: Rod Cutting Problem using DP
#include <stdio.h>

#define MAX 100

int max(int a, int b) {
    return (a > b) ? a : b;
}

// Rod cutting DP
int rodCutting(int price[], int n) {
    int dp[MAX + 1];

    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        int maxVal = -1;
        for (int j = 0; j < i; j++) {
            maxVal = max(maxVal, price[j] + dp[i - j - 1]);
        }
        dp[i] = maxVal;
    }

    return dp[n];
}

int main() {
    int n;
    scanf("%d", &n);

    int price[MAX];
    for (int i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }

    printf("Maximum obtainable value: %d\n", rodCutting(price, n));

    return 0;
}
