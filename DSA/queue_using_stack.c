// Write a program to implement queue using stack with shift operations.

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int s1[MAX], s2[MAX];
int top1 = -1, top2 = -1;

void push1(int x) {
    if (top1 < MAX - 1) {
        s1[++top1] = x;
    }
}

int pop1(void) {
    if (top1 == -1) {
        return -1;
    }
    return s1[top1--];
}

void push2(int x) {
    if (top2 < MAX - 1) {
        s2[++top2] = x;
    }
}

int pop2(void) {
    if (top2 == -1) {
        return -1;
    }
    return s2[top2--];
}

void enqueue(int x) {
    if (top1 == MAX - 1) {
        return;
    }
    push1(x);
}

int dequeue(void) {
    if (top1 == -1 && top2 == -1) {
        return -1;
    }
    if (top2 == -1) {
        while (top1 != -1) {
            push2(pop1());
        }
    }
    return pop2();
}

int main(void) {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("%d\n", dequeue());
    printf("%d\n", dequeue());

    enqueue(40);
    printf("%d\n", dequeue());

    return 0;
}