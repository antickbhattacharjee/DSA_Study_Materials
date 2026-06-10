#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

void display(int arr[], int n) {
    if (n == 0) {
        printf("Array is empty.\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int insert(int arr[], int *n, int element, int position) {
    if (*n >= MAX_SIZE) {
        printf("Error: Array is full.\n");
        return -1;
    }
    if (position < 0 || position > *n) {
        printf("Error: Invalid position.\n");
        return -1;
    }
    
    // Shift elements to the right
    for (int i = *n; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*n)++;
    printf("Inserted %d at position %d.\n", element, position);
    return 0;
}

int delete(int arr[], int *n, int position) {
    if (*n == 0) {
        printf("Error: Array is empty.\n");
        return -1;
    }
    if (position < 0 || position >= *n) {
        printf("Error: Invalid position.\n");
        return -1;
    }
    
    int deleted_element = arr[position];
    // Shift elements to the left
    for (int i = position; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Deleted element %d from position %d.\n", deleted_element, position);
    return deleted_element;
}

int search(int arr[], int n, int element) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == element) {
            printf("Element %d found at position %d.\n", element, i);
            return i;
        }
    }
    printf("Element %d not found.\n", element);
    return -1;
}

int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int choice, element, position;

    while (1) {
        printf("\n--- Array Operations Menu ---\n");
        printf("1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                display(arr, n);
                break;
            case 2:
                printf("Enter element to insert: ");
                scanf("%d", &element);
                printf("Enter position (0 to %d): ", n);
                scanf("%d", &position);
                insert(arr, &n, element, position);
                break;
            case 3:
                printf("Enter position to delete (0 to %d): ", n - 1);
                scanf("%d", &position);
                delete(arr, &n, position);
                break;
            case 4:
                printf("Enter element to search: ");
                scanf("%d", &element);
                search(arr, n, element);
                break;
            case 5:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
