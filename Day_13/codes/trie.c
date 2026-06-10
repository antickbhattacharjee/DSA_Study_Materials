#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define ALPHABET_SIZE 26

struct TrieNode {
    struct TrieNode *children[ALPHABET_SIZE];
    bool isEndOfWord;
};

struct TrieNode *getNode(void) {
    struct TrieNode *pNode = (struct TrieNode *)malloc(sizeof(struct TrieNode));
    pNode->isEndOfWord = false;
    for (int i = 0; i < ALPHABET_SIZE; i++)
        pNode->children[i] = NULL;
    return pNode;
}

void insert(struct TrieNode *root, const char *key) {
    int level;
    int length = strlen(key);
    int index;

    struct TrieNode *pCrawl = root;

    for (level = 0; level < length; level++) {
        index = key[level] - 'a';
        if (!pCrawl->children[index])
            pCrawl->children[index] = getNode();

        pCrawl = pCrawl->children[index];
    }

    pCrawl->isEndOfWord = true;
    printf("Inserted string: \"%s\"\n", key);
}

bool search(struct TrieNode *root, const char *key) {
    int level;
    int length = strlen(key);
    int index;
    struct TrieNode *pCrawl = root;

    for (level = 0; level < length; level++) {
        index = key[level] - 'a';
        if (!pCrawl->children[index])
            return false;
        pCrawl = pCrawl->children[index];
    }

    return (pCrawl != NULL && pCrawl->isEndOfWord);
}

int main() {
    char keys[][8] = {"the", "a", "there", "answer", "any", "by", "bye", "their"};
    int n = sizeof(keys)/sizeof(keys[0]);

    struct TrieNode *root = getNode();

    for (int i = 0; i < n; i++)
        insert(root, keys[i]);

    printf("\n--- Search Results ---\n");
    printf("%s --- %s\n", "the", search(root, "the") ? "Present in trie" : "Not present in trie");
    printf("%s --- %s\n", "these", search(root, "these") ? "Present in trie" : "Not present in trie");
    printf("%s --- %s\n", "their", search(root, "their") ? "Present in trie" : "Not present in trie");
    printf("%s --- %s\n", "thaw", search(root, "thaw") ? "Present in trie" : "Not present in trie");

    return 0;
}
