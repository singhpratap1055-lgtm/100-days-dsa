// Day 46: Level Order Traversal of a Binary Tree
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

// Queue for BFS
struct Node* queue[100];
int front = 0, rear = 0;

void enqueue(struct Node* node) { queue[rear++] = node; }
struct Node* dequeueNode() { return queue[front++]; }
int queueEmpty() { return front == rear; }

// Build binary tree from level order input (-1 means NULL)
struct Node* buildTree(int arr[], int n) {
    if (n == 0 || arr[0] == -1) return NULL;

    // Use separate queue for building
    struct Node* buildQ[100];
    int bFront = 0, bRear = 0;

    struct Node* root = createNode(arr[0]);
    buildQ[bRear++] = root;

    int i = 1;
    while (bFront < bRear && i < n) {
        struct Node* current = buildQ[bFront++];

        if (i < n && arr[i] != -1) {
            current->left = createNode(arr[i]);
            buildQ[bRear++] = current->left;
        }
        i++;

        if (i < n && arr[i] != -1) {
            current->right = createNode(arr[i]);
            buildQ[bRear++] = current->right;
        }
        i++;
    }
    return root;
}

// Level order traversal using BFS
void levelOrder(struct Node* root) {
    if (root == NULL) return;

    front = rear = 0;
    enqueue(root);

    while (!queueEmpty()) {
        struct Node* current = dequeueNode();
        printf("%d ", current->data);

        if (current->left != NULL)
            enqueue(current->left);
        if (current->right != NULL)
            enqueue(current->right);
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

    printf("Level Order: ");
    levelOrder(root);

    return 0;
}
