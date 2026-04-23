// Day 82: Word Break Problem using DP
#include <stdio.h>
#include <string.h>

#define MAX 100

// Simple dictionary check
char dict[MAX][MAX];
int dictSize;

int inDict(char* word) {
    for (int i = 0; i < dictSize; i++) {
        if (strcmp(dict[i], word) == 0)
            return 1;
    }
    return 0;
}

// Word Break using DP
int wordBreak(char* str) {
    int n = strlen(str);
    int dp[MAX + 1];

    // Initialize
    for (int i = 0; i <= n; i++) {
        dp[i] = 0;
    }
    dp[0] = 1; // Empty string can be segmented

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            if (dp[j]) {
                // Extract substring str[j..i-1]
                char sub[MAX];
                int k;
                for (k = j; k < i; k++) {
                    sub[k - j] = str[k];
                }
                sub[k - j] = '\0';

                if (inDict(sub)) {
                    dp[i] = 1;
                    break;
                }
            }
        }
    }

    return dp[n];
}

int main() {
    char str[MAX];
    scanf("%s", str);

    scanf("%d", &dictSize);

    for (int i = 0; i < dictSize; i++) {
        scanf("%s", dict[i]);
    }

    if (wordBreak(str))
        printf("Can be segmented\n");
    else
        printf("Cannot be segmented\n");

    return 0;
}
