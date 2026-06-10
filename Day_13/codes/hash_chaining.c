// Hash Table with Chaining in C
#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

struct Node {
    int data;
    struct Node* next;
};

struct Node* table[SIZE];

int hash(int key) {
    return key % SIZE;
}

void insert(int key) {
    int idx = hash(key);
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = key;
    newNode->next = table[idx];
    table[idx] = newNode;
}

int search(int key) {
    int idx = hash(key);
    struct Node* temp = table[idx];
    while (temp) {
        if (temp->data == key) return 1;
        temp = temp->next;
    }
    return 0;
}

void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("[%d]: ", i);
        struct Node* temp = table[i];
        while (temp) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    for (int i = 0; i < SIZE; i++) table[i] = NULL;
    insert(10);
    insert(20);
    insert(30);
    insert(25);
    insert(35);
    display();
    printf("Search 25: %s\n", search(25) ? "Found" : "Not Found");
    printf("Search 15: %s\n", search(15) ? "Found" : "Not Found");
    return 0;
}
