// Write a program to reverse a linked list using pointers.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *newNode(int data) {
    struct Node *temp = malloc(sizeof(struct Node));
    if (temp == NULL) {
        perror("malloc failed");
        return NULL;
    }
    temp->data = data;
    temp->next = NULL;
    return temp;
}

struct Node *reverseList(struct Node *head) {
    struct Node *prev = NULL;
    struct Node *curr = head;
    struct Node *next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

void printList(const struct Node *head) {
    const struct Node *current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

void freeList(struct Node *head) {
    struct Node *current = head;
    while (current != NULL) {
        struct Node *nextNode = current->next;
        free(current);
        current = nextNode;
    }
}

int main(void) {
    struct Node *head = newNode(10);
    if (head == NULL) {
        return 1;
    }

    head->next = newNode(20);
    head->next->next = newNode(30);
    head->next->next->next = newNode(40);

    printf("Original list:\n");
    printList(head);

    head = reverseList(head);

    printf("Reversed list:\n");
    printList(head);

    freeList(head);
    return 0;
} 