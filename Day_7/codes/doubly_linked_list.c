// Doubly Linked List: Traversal, Insertion, Deletion
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Traversal
void traverse(struct Node* head) {
    struct Node* temp = head;
    printf("Forward: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Insertion at beginning
void insert_begin(struct Node** head, int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->prev = NULL;
    new_node->next = *head;
    if (*head != NULL)
        (*head)->prev = new_node;
    *head = new_node;
}

// Deletion at beginning
void delete_begin(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    *head = temp->next;
    if (*head != NULL)
        (*head)->prev = NULL;
    free(temp);
}

int main() {
    struct Node* head = NULL;
    insert_begin(&head, 10);
    insert_begin(&head, 20);
    insert_begin(&head, 30);
    traverse(head);
    delete_begin(&head);
    traverse(head);
    return 0;
}
