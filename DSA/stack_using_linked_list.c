// Write a program to implement stack using linked list with push() & pop() operation.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int val) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        perror("malloc failed");
        return;
    }
    newNode->data = val;
    newNode->next = top;
    top = newNode;
}

int pop(void) {
    if (top == NULL) {
        return -1;
    }
    struct Node *temp = top;
    int val = temp->data;
    top = top->next;
    free(temp);
    return val;
}

int main(void) {
    push(10);
    push(20);
    printf("%d\n", pop());

    while (top != NULL) {
        pop();
    }

    return 0;
}