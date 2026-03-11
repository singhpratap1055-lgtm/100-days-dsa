// Day 39: Min-Heap implementation (Insertion and Extraction)
#include <stdio.h>

#define MAX 100

struct MinHeap {
    int arr[MAX];
    int size;
};

// Initialize heap
void initialize(struct MinHeap* heap) {
    heap->size = 0;
}

// Swap two elements
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Heapify up (used during insertion)
void heapifyUp(struct MinHeap* heap, int index) {
    int parent = (index - 1) / 2;
    while (index > 0 && heap->arr[index] < heap->arr[parent]) {
        swap(&heap->arr[index], &heap->arr[parent]);
        index = parent;
        parent = (index - 1) / 2;
    }
}

// Heapify down (used during extraction)
void heapifyDown(struct MinHeap* heap, int index) {
    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < heap->size && heap->arr[left] < heap->arr[smallest])
        smallest = left;
    if (right < heap->size && heap->arr[right] < heap->arr[smallest])
        smallest = right;

    if (smallest != index) {
        swap(&heap->arr[index], &heap->arr[smallest]);
        heapifyDown(heap, smallest);
    }
}

// Insert element into min-heap
void insert(struct MinHeap* heap, int value) {
    if (heap->size == MAX) {
        printf("Heap Overflow\n");
        return;
    }
    heap->arr[heap->size] = value;
    heapifyUp(heap, heap->size);
    heap->size++;
    printf("Inserted: %d\n", value);
}

// Extract minimum element
int extractMin(struct MinHeap* heap) {
    if (heap->size == 0) {
        printf("Heap is empty\n");
        return -1;
    }
    int min = heap->arr[0];
    heap->arr[0] = heap->arr[heap->size - 1];
    heap->size--;
    heapifyDown(heap, 0);
    return min;
}

// Display heap
void display(struct MinHeap* heap) {
    if (heap->size == 0) {
        printf("Heap is empty\n");
        return;
    }
    for (int i = 0; i < heap->size; i++) {
        printf("%d ", heap->arr[i]);
    }
    printf("\n");
}

int main() {
    struct MinHeap heap;
    initialize(&heap);

    int n, choice, value;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d", &value);
            insert(&heap, value);
        } else if (choice == 2) {
            int min = extractMin(&heap);
            if (min != -1)
                printf("Extracted Min: %d\n", min);
        } else if (choice == 3) {
            display(&heap);
        }
    }

    return 0;
}
