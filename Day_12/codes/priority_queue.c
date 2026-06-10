// Priority Queue using Max Heap in C
#include <stdio.h>
#define MAX 100

int heap[MAX];
int size = 0;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void enqueue(int value) {
    int i = size;
    heap[size++] = value;
    while (i != 0 && heap[(i - 1) / 2] < heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int dequeue() {
    if (size <= 0) return -1;
    if (size == 1) return heap[--size];
    int root = heap[0];
    heap[0] = heap[--size];
    int i = 0;
    while (2 * i + 1 < size) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        if (left < size && heap[left] > heap[largest]) largest = left;
        if (right < size && heap[right] > heap[largest]) largest = right;
        if (largest == i) break;
        swap(&heap[i], &heap[largest]);
        i = largest;
    }
    return root;
}

void display() {
    printf("Priority Queue: ");
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    enqueue(15);
    enqueue(5);
    enqueue(20);
    enqueue(10);
    display();
    printf("Dequeued (highest priority): %d\n", dequeue());
    display();
    return 0;
}
