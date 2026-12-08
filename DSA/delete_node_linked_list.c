// Write a program to remove an element from a Linked List.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        perror("malloc failed");
        return NULL;
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

struct Node *deleteNode(struct Node *head, int key) {
    struct Node *temp = head;
    struct Node *prev = NULL;

    if (temp != NULL && temp->data == key) {
        head = temp->next;
        free(temp);
        return head;
    }

    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        return head;
    }

    prev->next = temp->next;
    free(temp);
    return head;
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
    struct Node *head = createNode(10);
    if (head == NULL) {
        return 1;
    }

    head->next = createNode(20);
    if (head->next == NULL) {
        freeList(head);
        return 1;
    }

    head->next->next = createNode(30);
    if (head->next->next == NULL) {
        freeList(head);
        return 1;
    }

    printf("Original list:\n");
    printList(head);

    head = deleteNode(head, 20);

    printf("After deleting 20:\n");
    printList(head);

    freeList(head);
    return 0;
}