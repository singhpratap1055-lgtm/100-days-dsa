// Day 57: Right View of a Binary Tree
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

int maxLevel = -1;

// Print right view using reverse preorder (Root, Right, Left)
void rightView(struct Node* root, int level) {
    if (root == NULL)
        return;

    if (level > maxLevel) {
        printf("%d ", root->data);
        maxLevel = level;
    }

    rightView(root->right, level + 1);
    rightView(root->left, level + 1);
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    struct Node* root = buildTree(arr, n);

    printf("Right View: ");
    maxLevel = -1;
    rightView(root, 0);
    printf("\n");

    return 0;
}
