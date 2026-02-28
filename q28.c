// Day 28: Check if two strings are anagrams of each other
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int freq[256] = {0};

    scanf("%s", str1);
    scanf("%s", str2);

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2) {
        printf("Not Anagrams\n");
        return 0;
    }

    // Count frequency of characters in str1
    for (int i = 0; i < len1; i++) {
        freq[(unsigned char)str1[i]]++;
    }

    // Subtract frequency using str2
    for (int i = 0; i < len2; i++) {
        freq[(unsigned char)str2[i]]--;
    }

    // Check if all frequencies are zero
    int isAnagram = 1;
    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            isAnagram = 0;
            break;
        }
    }

    if (isAnagram)
        printf("Anagrams\n");
    else
        printf("Not Anagrams\n");

    return 0;
}
