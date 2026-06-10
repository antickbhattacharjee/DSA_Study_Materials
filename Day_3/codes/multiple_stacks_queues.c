#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

int arr[MAX_SIZE];
int top1 = -1;
int top2 = MAX_SIZE;

void push1(int data) {
    if (top1 < top2 - 1) {
        arr[++top1] = data;
        printf("Pushed %d to Stack 1\n", data);
    } else {
        printf("Stack 1 Overflow\n");
    }
}

void push2(int data) {
    if (top1 < top2 - 1) {
        arr[--top2] = data;
        printf("Pushed %d to Stack 2\n", data);
    } else {
        printf("Stack 2 Overflow\n");
    }
}

int pop1() {
    if (top1 >= 0) {
        int x = arr[top1--];
        return x;
    } else {
        printf("Stack 1 Underflow\n");
        return -1;
    }
}

int pop2() {
    if (top2 < MAX_SIZE) {
        int x = arr[top2++];
        return x;
    } else {
        printf("Stack 2 Underflow\n");
        return -1;
    }
}

int main() {
    printf("--- Two Stacks in an Array ---\n");
    push1(5);
    push2(10);
    push2(15);
    push1(11);
    push2(7);
    
    printf("Popped element from Stack 1 is %d\n", pop1());
    push2(40);
    printf("Popped element from Stack 2 is %d\n", pop2());
    return 0;
}
