// Simple Dictionary Search System using Hash Table (Chaining)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 10
#define WORD_LEN 20
#define DEF_LEN 100

struct Node {
    char word[WORD_LEN];
    char definition[DEF_LEN];
    struct Node* next;
};

struct Node* table[SIZE];

int hash(const char* word) {
    int sum = 0;
    for (int i = 0; word[i] != '\0'; i++)
        sum += word[i];
    return sum % SIZE;
}

void insert(const char* word, const char* definition) {
    int idx = hash(word);
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    strcpy(newNode->word, word);
    strcpy(newNode->definition, definition);
    newNode->next = table[idx];
    table[idx] = newNode;
}

char* search(const char* word) {
    int idx = hash(word);
    struct Node* temp = table[idx];
    while (temp) {
        if (strcmp(temp->word, word) == 0)
            return temp->definition;
        temp = temp->next;
    }
    return NULL;
}

int main() {
    for (int i = 0; i < SIZE; i++) table[i] = NULL;
    insert("apple", "A fruit that is red or green.");
    insert("book", "A set of written or printed pages.");
    insert("cat", "A small domesticated carnivorous mammal.");
    char query[WORD_LEN];
    printf("Enter word to search: ");
    scanf("%s", query);
    char* def = search(query);
    if (def)
        printf("%s: %s\n", query, def);
    else
        printf("%s not found in dictionary.\n", query);
    return 0;
}
