// Day 75: Longest Common Subsequence (LCS) using DP
#include <stdio.h>
#include <string.h>

#define MAX 100

int max(int a, int b) {
    return (a > b) ? a : b;
}

// LCS using Dynamic Programming
int lcs(char* str1, char* str2) {
    int m = strlen(str1);
    int n = strlen(str2);
    int dp[MAX][MAX];

    // Build table bottom-up
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            } else if (str1[i - 1] == str2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    return dp[m][n];
}

int main() {
    char str1[MAX], str2[MAX];

    scanf("%s", str1);
    scanf("%s", str2);

    printf("Length of LCS: %d\n", lcs(str1, str2));

    return 0;
}
