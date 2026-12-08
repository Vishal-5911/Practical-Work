// Write a program in which you take input from the user & remove the duplicates from the linked list & also free the extra nodes, do this with recursion.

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

struct Node *deleteMatches(struct Node *curr, int val) {
    if (curr == NULL) {
        return NULL;
    }
    curr->next = deleteMatches(curr->next, val);
    if (curr->data == val) {
        struct Node *temp = curr->next;
        free(curr);
        return temp;
    }
    return curr;
}

struct Node *removeDuplicates(struct Node *head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }
    head->next = deleteMatches(head->next, head->data);
    head->next = removeDuplicates(head->next);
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
    int n, val;
    struct Node *head = NULL;
    struct Node *tail = NULL;

    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        if (scanf("%d", &val) != 1) {
            freeList(head);
            return 1;
        }
        struct Node *node = newNode(val);
        if (node == NULL) {
            freeList(head);
            return 1;
        }
        if (head == NULL) {
            head = node;
            tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
    }

    head = removeDuplicates(head);

    printf("List after removing duplicates:\n");
    printList(head);

    freeList(head);
    return 0;
}