// Day 54: Check if two trees are identical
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

// Check if two trees are identical
int areIdentical(struct Node* root1, struct Node* root2) {
    if (root1 == NULL && root2 == NULL)
        return 1;

    if (root1 == NULL || root2 == NULL)
        return 0;

    return (root1->data == root2->data) &&
           areIdentical(root1->left, root2->left) &&
           areIdentical(root1->right, root2->right);
}

int main() {
    int n1, n2;

    // Tree 1
    scanf("%d", &n1);
    int arr1[100];
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    // Tree 2
    scanf("%d", &n2);
    int arr2[100];
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    struct Node* root1 = buildTree(arr1, n1);
    struct Node* root2 = buildTree(arr2, n2);

    if (areIdentical(root1, root2))
        printf("Identical\n");
    else
        printf("Not Identical\n");

    return 0;
}
