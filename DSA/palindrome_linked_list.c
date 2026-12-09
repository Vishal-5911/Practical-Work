// Write a program to check if a linked list is Palindrome

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *head = NULL, *newNode, *temp;
    int a[] = {1, 2, 2, 1};
    int n = 4, i, flag = 1;
    int arr[100];

    // Create linked list
    for(i = 0; i < n; i++)
    {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = a[i];
        newNode->next = NULL;

        if(head == NULL)
            head = newNode;
        else
        {
            temp = head;
            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }

    // Print linked list
    printf("Linked List: ");
    temp = head;
    i = 0;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        arr[i++] = temp->data;
        temp = temp->next;
    }
    printf("NULL\n");

    // Check palindrome
    for(int j = 0; j < i / 2; j++)
    {
        if(arr[j] != arr[i - j - 1])
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Linked List is Palindrome");
    else
        printf("Linked List is Not Palindrome");

    return 0;
}
 