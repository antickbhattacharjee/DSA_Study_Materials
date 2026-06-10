#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 10

struct Node {
    int key;
    int value;
    struct Node* next;
};

struct Node* hashTable[TABLE_SIZE];

void init() {
    for (int i = 0; i < TABLE_SIZE; i++)
        hashTable[i] = NULL;
}

int hashFunction(int key) {
    return key % TABLE_SIZE;
}

void insert(int key, int value) {
    int hashIndex = hashFunction(key);
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->key = key;
    newNode->value = value;
    newNode->next = NULL;

    // Separate chaining for collision resolution
    if (hashTable[hashIndex] == NULL) {
        hashTable[hashIndex] = newNode;
    } else {
        struct Node* temp = hashTable[hashIndex];
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("Inserted (%d, %d) at index %d\n", key, value, hashIndex);
}

void search(int key) {
    int hashIndex = hashFunction(key);
    struct Node* temp = hashTable[hashIndex];
    
    while (temp != NULL) {
        if (temp->key == key) {
            printf("Found key %d with value %d at index %d\n", key, temp->value, hashIndex);
            return;
        }
        temp = temp->next;
    }
    printf("Key %d not found in hash table\n", key);
}

void deleteNode(int key) {
    int hashIndex = hashFunction(key);
    struct Node* temp = hashTable[hashIndex];
    struct Node* prev = NULL;

    while (temp != NULL && temp->key != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Key %d not found to delete\n", key);
        return;
    }

    if (prev == NULL) {
        // First node in the chain matches the key
        hashTable[hashIndex] = temp->next;
    } else {
        prev->next = temp->next;
    }
    free(temp);
    printf("Deleted key %d from hash table\n", key);
}

void display() {
    printf("\nHash Table:\n");
    for (int i = 0; i < TABLE_SIZE; i++) {
        printf("[%d]: ", i);
        struct Node* temp = hashTable[i];
        while (temp != NULL) {
            printf("(%d, %d) -> ", temp->key, temp->value);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    init();

    insert(1, 20);
    insert(2, 70);
    insert(42, 80);
    insert(4, 25);
    insert(12, 44); // Collision with 2
    insert(14, 32); // Collision with 4
    insert(17, 11);
    insert(13, 78);
    insert(37, 98);

    display();

    search(12);
    search(100);

    deleteNode(42);
    deleteNode(12);
    
    display();

    return 0;
}
