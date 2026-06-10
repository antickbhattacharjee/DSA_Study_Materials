#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5 // Using a small size to demonstrate circular behavior easily

int queue[MAX_SIZE];
int front = -1;
int rear = -1;

void enqueue(int element) {
    if ((front == 0 && rear == MAX_SIZE - 1) || (rear == (front - 1) % (MAX_SIZE - 1))) {
        printf("Queue Overflow! Cannot enqueue %d.\n", element);
        return;
    }
    if (front == -1) { // Insert first element
        front = 0;
        rear = 0;
    } else if (rear == MAX_SIZE - 1 && front != 0) { // Wrap around
        rear = 0;
    } else {
        rear++;
    }
    queue[rear] = element;
    printf("Enqueued %d into the circular queue.\n", element);
}

int dequeue() {
    if (front == -1) {
        printf("Queue Underflow! Queue is empty.\n");
        return -1;
    }
    int dequeued_element = queue[front];
    printf("Dequeued %d from the circular queue.\n", dequeued_element);
    
    if (front == rear) { // Queue has only one element, so we reset the queue after dequeuing it.
        front = -1;
        rear = -1;
    } else if (front == MAX_SIZE - 1) { // Wrap around
        front = 0;
    } else {
        front++;
    }
    return dequeued_element;
}

void display() {
    if (front == -1) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    if (rear >= front) {
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
    } else {
        for (int i = front; i < MAX_SIZE; i++)
            printf("%d ", queue[i]);
        for (int i = 0; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, element;

    while (1) {
        printf("\n--- Circular Queue Operations (Array Implementation) ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to enqueue: ");
                scanf("%d", &element);
                enqueue(element);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
