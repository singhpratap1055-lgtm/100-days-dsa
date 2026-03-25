// Day 53: Check if a Binary Tree is Balanced
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Build binary tree from level order input (-1 means NULL)
struct Node* buildTree(int arr[], int n) {
    if (n == 0 || arr[0] == -1) return NULL;

    struct Node* queue[100];
    int front = 0, rear = 0;

    struct Node* root = createNode(arr[0]);
    queue[rear++] = root;

    int i = 1;
    while (front < rear && i < n) {
        struct Node* current = queue[front++];

        if (i < n && arr[i] != -1) {
            current->left = createNode(arr[i]);
            queue[rear++] = current->left;
        }
        i++;

        if (i < n && arr[i] != -1) {
            current->right = createNode(arr[i]);
            queue[rear++] = current->right;
        }
        i++;
    }
    return root;
}

// Check if balanced and return height (-1 means unbalanced)
int checkBalanced(struct Node* root) {
    if (root == NULL)
        return 0;

    int leftHeight = checkBalanced(root->left);
    if (leftHeight == -1) return -1;

    int rightHeight = checkBalanced(root->right);
    if (rightHeight == -1) return -1;

    int diff = leftHeight - rightHeight;
    if (diff < -1 || diff > 1)
        return -1;

    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    struct Node* root = buildTree(arr, n);

    if (checkBalanced(root) != -1)
        printf("Balanced\n");
    else
        printf("Not Balanced\n");

    return 0;
}
