// Hash Table with Linear Probing in C
#include <stdio.h>
#define SIZE 10

int table[SIZE];

int hash(int key) {
    return key % SIZE;
}

void insert(int key) {
    int idx = hash(key);
    int start = idx;
    while (table[idx] != -1) {
        idx = (idx + 1) % SIZE;
        if (idx == start) {
            printf("Hash table is full!\n");
            return;
        }
    }
    table[idx] = key;
}

int search(int key) {
    int idx = hash(key);
    int start = idx;
    while (table[idx] != -1) {
        if (table[idx] == key) return 1;
        idx = (idx + 1) % SIZE;
        if (idx == start) break;
    }
    return 0;
}

void display() {
    for (int i = 0; i < SIZE; i++) {
        if (table[i] != -1)
            printf("[%d]: %d\n", i, table[i]);
        else
            printf("[%d]: NULL\n", i);
    }
}

int main() {
    for (int i = 0; i < SIZE; i++) table[i] = -1;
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
