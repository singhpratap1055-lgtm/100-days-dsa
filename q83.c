// Day 83: Longest Palindromic Subsequence using DP
#include <stdio.h>
#include <string.h>

#define MAX 100

int max(int a, int b) {
    return (a > b) ? a : b;
}

// Longest Palindromic Subsequence using DP
int longestPalinSubseq(char* str) {
    int n = strlen(str);
    int dp[MAX][MAX];

    // Every single character is a palindrome of length 1
    for (int i = 0; i < n; i++) {
        dp[i][i] = 1;
    }

    // Fill table for substrings of length 2 to n
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;

            if (str[i] == str[j] && len == 2) {
                dp[i][j] = 2;
            } else if (str[i] == str[j]) {
                dp[i][j] = dp[i + 1][j - 1] + 2;
            } else {
                dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
    }

    return dp[0][n - 1];
}

int main() {
    char str[MAX];
    scanf("%s", str);

    printf("Length of Longest Palindromic Subsequence: %d\n", longestPalinSubseq(str));

    return 0;
}
