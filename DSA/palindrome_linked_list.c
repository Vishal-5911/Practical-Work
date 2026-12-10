// Write a program to check if a linked list is Palindrome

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

int isPalindrome(struct Node *head) {
    if (head == NULL || head->next == NULL) {
        return 1;
    }

    struct Node *slow = head;
    struct Node *fast = head;

    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    struct Node *secondHalf = reverseList(slow->next);
    struct Node *firstHalf = head;
    struct Node *tempSecond = secondHalf;
    int palindrome = 1;

    while (tempSecond != NULL) {
        if (firstHalf->data != tempSecond->data) {
            palindrome = 0;
            break;
        }
        firstHalf = firstHalf->next;
        tempSecond = tempSecond->next;
    }

    slow->next = reverseList(secondHalf);
    return palindrome;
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
    struct Node *head = newNode(1);
    if (head == NULL) {
        return 1;
    }

    head->next = newNode(2);
    head->next->next = newNode(2);
    head->next->next->next = newNode(1);

    printf("Linked list:\n");
    printList(head);

    if (isPalindrome(head)) {
        printf("The linked list is a palindrome.\n");
    } else {
        printf("The linked list is not a palindrome.\n");
    }

    freeList(head);
    return 0;
}