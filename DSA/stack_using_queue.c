// Write a program to implement stack using queue with push & pop operation.

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int q1[MAX], q2[MAX];
int f1 = -1, r1 = -1;
int f2 = -1, r2 = -1;

void enqueue1(int x) {
    if (r1 == MAX - 1) {
        return;
    }
    if (f1 == -1) {
        f1 = 0;
    }
    q1[++r1] = x;
}

int dequeue1(void) {
    if (f1 == -1) {
        return -1;
    }
    int val = q1[f1++];
    if (f1 > r1) {
        f1 = r1 = -1;
    }
    return val;
}

void enqueue2(int x) {
    if (r2 == MAX - 1) {
        return;
    }
    if (f2 == -1) {
        f2 = 0;
    }
    q2[++r2] = x;
}

int dequeue2(void) {
    if (f2 == -1) {
        return -1;
    }
    int val = q2[f2++];
    if (f2 > r2) {
        f2 = r2 = -1;
    }
    return val;
}

void push(int x) {
    if (r1 == MAX - 1) {
        return;
    }
    enqueue2(x);
    while (f1 != -1) {
        enqueue2(dequeue1());
    }
    while (f2 != -1) {
        enqueue1(dequeue2());
    }
}

int pop(void) {
    if (f1 == -1) {
        return -1;
    }
    return dequeue1();
}

int main(void) {
    push(10);
    push(20);
    push(30);

    printf("%d\n", pop());
    printf("%d\n", pop());

    push(40);
    printf("%d\n", pop());

    return 0;
}