// Write a program to implement stack using array with push() & pop() operation.

#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        printf("Stack overflow! Cannot push %d\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("%d pushed into stack\n", value);
    }
}

int pop(void) {
    if (top == -1) {
        printf("Stack underflow! Stack is empty.\n");
        return -1;
    } else {
        int poppedValue = stack[top];
        top--;
        return poppedValue;
    }
}

void display(void) {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main(void) {
    int choice, value;

    while (1) {
        printf("\n.... Stack Menu .....\n");
        printf("1. Push\n");
        printf("2. POP\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            int ch;
            printf("Invalid choice! Enter a number (1-4).\n");
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                if (scanf("%d", &value) != 1) {
                    int ch;
                    printf("Invalid value! Enter an integer.\n");
                    while ((ch = getchar()) != '\n' && ch != EOF) {
                    }
                    break;
                }
                push(value);
                break;

            case 2:
                value = pop();
                if (value != -1) {
                    printf("Popped element: %d\n", value);
                }
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice! Please try again\n");
                break;
        }
    }

    return 0;
}
