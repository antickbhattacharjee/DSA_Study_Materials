#include <stdio.h>
#include <limits.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int parent(int i) { return (i - 1) / 2; }
int left(int i) { return (2 * i + 1); }
int right(int i) { return (2 * i + 2); }

void insert(int heap[], int *size, int capacity, int key) {
    if (*size == capacity) {
        printf("\nOverflow: Could not insertKey\n");
        return;
    }

    (*size)++;
    int i = *size - 1;
    heap[i] = key;

    while (i != 0 && heap[parent(i)] > heap[i]) {
        swap(&heap[i], &heap[parent(i)]);
        i = parent(i);
    }
}

void MinHeapify(int heap[], int size, int i) {
    int l = left(i);
    int r = right(i);
    int smallest = i;

    if (l < size && heap[l] < heap[smallest])
        smallest = l;
    if (r < size && heap[r] < heap[smallest])
        smallest = r;

    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        MinHeapify(heap, size, smallest);
    }
}

int extractMin(int heap[], int *size) {
    if (*size <= 0)
        return INT_MAX;
    if (*size == 1) {
        (*size)--;
        return heap[0];
    }

    int root = heap[0];
    heap[0] = heap[*size - 1];
    (*size)--;
    MinHeapify(heap, *size, 0);

    return root;
}

void printHeap(int heap[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    int capacity = 11;
    int heap[11];
    int size = 0;

    insert(heap, &size, capacity, 3);
    insert(heap, &size, capacity, 2);
    insert(heap, &size, capacity, 15);
    insert(heap, &size, capacity, 5);
    insert(heap, &size, capacity, 4);
    insert(heap, &size, capacity, 45);

    printf("Min-Heap array: ");
    printHeap(heap, size);

    printf("Extracted Min: %d\n", extractMin(heap, &size));

    printf("Min-Heap array after extraction: ");
    printHeap(heap, size);

    return 0;
}
