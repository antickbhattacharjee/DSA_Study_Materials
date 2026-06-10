// Student Record System using Linked List in C
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
    struct Student* next;
};

void insert(struct Student** head, int roll, char name[], float marks) {
    struct Student* newNode = (struct Student*)malloc(sizeof(struct Student));
    newNode->roll = roll;
    strcpy(newNode->name, name);
    newNode->marks = marks;
    newNode->next = *head;
    *head = newNode;
}

void delete(struct Student** head, int roll) {
    struct Student *temp = *head, *prev = NULL;
    if (temp != NULL && temp->roll == roll) {
        *head = temp->next;
        free(temp);
        return;
    }
    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) return;
    prev->next = temp->next;
    free(temp);
}

struct Student* search(struct Student* head, int roll) {
    while (head != NULL) {
        if (head->roll == roll)
            return head;
        head = head->next;
    }
    return NULL;
}

void display(struct Student* head) {
    while (head != NULL) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n", head->roll, head->name, head->marks);
        head = head->next;
    }
}

int main() {
    struct Student* head = NULL;
    insert(&head, 1, "Alice", 85.5);
    insert(&head, 2, "Bob", 78.0);
    insert(&head, 3, "Charlie", 92.0);
    printf("Student Records:\n");
    display(head);
    struct Student* s = search(head, 2);
    if (s) printf("Found: %s\n", s->name);
    delete(&head, 2);
    printf("After deleting roll 2:\n");
    display(head);
    return 0;
}