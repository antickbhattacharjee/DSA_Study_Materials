#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int pow;
    struct Node* next;
};

void create_node(int x, int y, struct Node** temp) {
    struct Node *r, *z;
    z = *temp;
    if (z == NULL) {
        r = (struct Node*)malloc(sizeof(struct Node));
        r->coeff = x;
        r->pow = y;
        *temp = r;
        r->next = (struct Node*)malloc(sizeof(struct Node));
        r = r->next;
        r->next = NULL;
    } else {
        r->coeff = x;
        r->pow = y;
        r->next = (struct Node*)malloc(sizeof(struct Node));
        r = r->next;
        r->next = NULL;
    }
}

void polyadd(struct Node* poly1, struct Node* poly2, struct Node* poly) {
    while (poly1->next && poly2->next) {
        if (poly1->pow > poly2->pow) {
            poly->pow = poly1->pow;
            poly->coeff = poly1->coeff;
            poly1 = poly1->next;
        } else if (poly1->pow < poly2->pow) {
            poly->pow = poly2->pow;
            poly->coeff = poly2->coeff;
            poly2 = poly2->next;
        } else {
            poly->pow = poly1->pow;
            poly->coeff = poly1->coeff + poly2->coeff;
            poly1 = poly1->next;
            poly2 = poly2->next;
        }
        poly->next = (struct Node*)malloc(sizeof(struct Node));
        poly = poly->next;
        poly->next = NULL;
    }
    while (poly1->next || poly2->next) {
        if (poly1->next) {
            poly->pow = poly1->pow;
            poly->coeff = poly1->coeff;
            poly1 = poly1->next;
        }
        if (poly2->next) {
            poly->pow = poly2->pow;
            poly->coeff = poly2->coeff;
            poly2 = poly2->next;
        }
        poly->next = (struct Node*)malloc(sizeof(struct Node));
        poly = poly->next;
        poly->next = NULL;
    }
}

void polymultiply(struct Node* poly1, struct Node* poly2, struct Node* poly) {
    struct Node* ptr1 = poly1;
    struct Node* ptr2 = poly2;
    struct Node* ptr3 = poly;

    while (ptr1->next != NULL) {
        ptr2 = poly2;
        while (ptr2->next != NULL) {
            ptr3->coeff = ptr1->coeff * ptr2->coeff;
            ptr3->pow = ptr1->pow + ptr2->pow;
            ptr3->next = (struct Node*)malloc(sizeof(struct Node));
            ptr3 = ptr3->next;
            ptr3->next = NULL;
            ptr2 = ptr2->next;
        }
        ptr1 = ptr1->next;
    }
}

void show(struct Node* node) {
    while (node->next != NULL) {
        printf("%dx^%d", node->coeff, node->pow);
        node = node->next;
        if (node->next != NULL)
            printf(" + ");
    }
}

int main() {
    struct Node *poly1 = NULL, *poly2 = NULL, *poly = NULL, *polyMult = NULL;
    
    create_node(5, 2, &poly1);
    create_node(4, 1, &poly1);
    create_node(2, 0, &poly1);
    
    create_node(5, 1, &poly2);
    create_node(5, 0, &poly2);
    
    printf("1st Number: ");
    show(poly1);
    printf("\n2nd Number: ");
    show(poly2);
    
    poly = (struct Node*)malloc(sizeof(struct Node));
    polyadd(poly1, poly2, poly);
    printf("\nAdded polynomial: ");
    show(poly);

    polyMult = (struct Node*)malloc(sizeof(struct Node));
    polymultiply(poly1, poly2, polyMult);
    printf("\nMultiplied polynomial (unsimplified): ");
    show(polyMult);
    printf("\n");
    return 0;
}
