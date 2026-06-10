// Circular Linked List: Traversal, Insertion, Deletion
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Traversal
void traverse(struct Node* head) {
    if (head == NULL) return;
    struct Node* temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

// Insertion at end
void insert_end(struct Node** head, int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    if (*head == NULL) {
        new_node->next = new_node;
        *head = new_node;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != *head)
        temp = temp->next;
    temp->next = new_node;
    new_node->next = *head;
}

// Deletion at beginning
void delete_begin(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    if (temp->next == temp) {
        free(temp);
        *head = NULL;
        return;
    }
    struct Node* last = *head;
    while (last->next != *head)
        last = last->next;
    last->next = temp->next;
    *head = temp->next;
    free(temp);
}

int main() {
    struct Node* head = NULL;
    insert_end(&head, 10);
    insert_end(&head, 20);
    insert_end(&head, 30);
    traverse(head);
    delete_begin(&head);
    traverse(head);
    return 0;
}
