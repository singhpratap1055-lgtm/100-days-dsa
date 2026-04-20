// Day 79: Edit Distance (Levenshtein Distance) using DP
#include <stdio.h>
#include <string.h>

#define MAX 100

int min(int a, int b, int c) {
    int temp = (a < b) ? a : b;
    return (temp < c) ? temp : c;
}

// Edit Distance using DP
int editDistance(char* str1, char* str2) {
    int m = strlen(str1);
    int n = strlen(str2);
    int dp[MAX][MAX];

    // Fill the table bottom-up
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            // If first string is empty, insert all chars of second
            if (i == 0) {
                dp[i][j] = j;
            }
            // If second string is empty, remove all chars of first
            else if (j == 0) {
                dp[i][j] = i;
            }
            // If last characters match, no operation needed
            else if (str1[i - 1] == str2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            }
            // Consider insert, remove, and replace
            else {
                dp[i][j] = 1 + min(
                    dp[i][j - 1],     // Insert
                    dp[i - 1][j],     // Remove
                    dp[i - 1][j - 1]  // Replace
                );
            }
        }
    }

    return dp[m][n];
}

int main() {
    char str1[MAX], str2[MAX];

    scanf("%s", str1);
    scanf("%s", str2);

    printf("Edit Distance: %d\n", editDistance(str1, str2));

    return 0;
}
