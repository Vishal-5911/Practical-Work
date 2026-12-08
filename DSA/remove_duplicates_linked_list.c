// Write a program to remove duplicates from linked list and also free the extra nodes.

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

void removeDuplicates(struct Node *head) {
    struct Node *curr = head;
    struct Node *runner;
    struct Node *dup;

    while (curr != NULL && curr->next != NULL) {
        runner = curr;
        while (runner->next != NULL) {
            if (curr->data == runner->next->data) {
                dup = runner->next;
                runner->next = runner->next->next;
                free(dup);
            } else {
                runner = runner->next;
            }
        }
        curr = curr->next;
    }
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
    head->next->next = newNode(10);
    head->next->next->next = newNode(30);
    head->next->next->next->next = newNode(20);

    removeDuplicates(head);
    printList(head);

    freeList(head);
    return 0;
}