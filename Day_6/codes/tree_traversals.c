#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Stack for iterative traversals
struct StackNode {
    struct Node* treeNode;
    struct StackNode* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// --- Recursive Traversals ---
void inorderRecursive(struct Node* root) {
    if (root == NULL) return;
    inorderRecursive(root->left);
    printf("%d ", root->data);
    inorderRecursive(root->right);
}

void preorderRecursive(struct Node* root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorderRecursive(root->left);
    preorderRecursive(root->right);
}

void postorderRecursive(struct Node* root) {
    if (root == NULL) return;
    postorderRecursive(root->left);
    postorderRecursive(root->right);
    printf("%d ", root->data);
}

// --- Stack Operations for Iterative Traversals ---
void push(struct StackNode** top_ref, struct Node* treeNode) {
    struct StackNode* newStackNode = (struct StackNode*)malloc(sizeof(struct StackNode));
    if (newStackNode == NULL) {
        printf("Stack Overflow \n");
        getchar();
        exit(0);
    }
    newStackNode->treeNode = treeNode;
    newStackNode->next = (*top_ref);
    (*top_ref) = newStackNode;
}

int isEmpty(struct StackNode* top) {
    return (top == NULL) ? 1 : 0;
}

struct Node* pop(struct StackNode** top_ref) {
    struct Node* res;
    struct StackNode* top;
    
    if (isEmpty(*top_ref)) {
        printf("Stack Underflow \n");
        getchar();
        exit(0);
    } else {
        top = *top_ref;
        res = top->treeNode;
        *top_ref = top->next;
        free(top);
        return res;
    }
}

// --- Iterative Traversals ---
void inorderIterative(struct Node* root) {
    struct Node* current = root;
    struct StackNode* s = NULL;
    int done = 0;
    
    while (!done) {
        if (current != NULL) {
            push(&s, current);
            current = current->left;
        } else {
            if (!isEmpty(s)) {
                current = pop(&s);
                printf("%d ", current->data);
                current = current->right;
            } else {
                done = 1;
            }
        }
    }
}

void preorderIterative(struct Node* root) {
    if (root == NULL) return;
    struct StackNode* s = NULL;
    push(&s, root);
    
    while (!isEmpty(s)) {
        struct Node* current = pop(&s);
        printf("%d ", current->data);
        
        // Push right child first so left is processed first
        if (current->right) push(&s, current->right);
        if (current->left) push(&s, current->left);
    }
}

int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    
    printf("\n--- Recursive Traversals ---\n");
    printf("Inorder: "); inorderRecursive(root); printf("\n");
    printf("Preorder: "); preorderRecursive(root); printf("\n");
    printf("Postorder: "); postorderRecursive(root); printf("\n");

    printf("\n--- Iterative Traversals ---\n");
    printf("Inorder: "); inorderIterative(root); printf("\n");
    printf("Preorder: "); preorderIterative(root); printf("\n");
    
    return 0;
}
