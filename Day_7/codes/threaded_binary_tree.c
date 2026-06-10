#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int isThreaded; // True if right pointer is a thread
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->isThreaded = 0;
    return newNode;
}

// Inorder traversal of a threaded binary tree
void inorder(struct Node* root) {
    if (root == NULL) return;

    // Go to leftmost node
    struct Node* curr = root;
    while (curr->left != NULL)
        curr = curr->left;

    while (curr != NULL) {
        printf("%d ", curr->data);

        // If threaded, go to inorder successor
        if (curr->isThreaded) {
            curr = curr->right;
        } else {
            // Go to the leftmost node in the right subtree
            curr = curr->right;
            while (curr != NULL && curr->left != NULL)
                curr = curr->left;
        }
    }
}

int main() {
    /*
            1
           / \
          2   3
         / \
        4   5
    */
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    // Creating threads (Manual for demonstration)
    root->left->left->right = root->left;
    root->left->left->isThreaded = 1;

    root->left->right->right = root;
    root->left->right->isThreaded = 1;

    printf("Inorder Traversal of Threaded Binary Tree: ");
    inorder(root);
    printf("\n");

    return 0;
}
