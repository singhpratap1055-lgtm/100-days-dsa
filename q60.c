// Day 60: Zigzag (Spiral) Level Order Traversal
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

// Find height of tree
int height(struct Node* root) {
    if (root == NULL) return 0;
    int l = height(root->left);
    int r = height(root->right);
    return (l > r ? l : r) + 1;
}

// Print nodes at a given level
void printLevel(struct Node* root, int level, int leftToRight) {
    if (root == NULL) return;

    if (level == 1) {
        printf("%d ", root->data);
        return;
    }

    if (leftToRight) {
        printLevel(root->left, level - 1, leftToRight);
        printLevel(root->right, level - 1, leftToRight);
    } else {
        printLevel(root->right, level - 1, leftToRight);
        printLevel(root->left, level - 1, leftToRight);
    }
}

// Zigzag traversal
void zigzagTraversal(struct Node* root) {
    int h = height(root);
    int leftToRight = 1;

    for (int i = 1; i <= h; i++) {
        printLevel(root, i, leftToRight);
        leftToRight = !leftToRight;
    }
    printf("\n");
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    struct Node* root = buildTree(arr, n);

    printf("Zigzag Traversal: ");
    zigzagTraversal(root);

    return 0;
}
