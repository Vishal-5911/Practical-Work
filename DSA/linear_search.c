// Write a program to do linear search in an array.

#include <stdio.h>

int main(void) {
    int a[] = {9, 10, 99, 100, 5, 6, 31, 33};
    int size = sizeof(a) / sizeof(a[0]);
    int key;
    int found = 0;

    printf("Enter the number you have to search: ");
    if (scanf("%d", &key) != 1) {
        return 1;
    }

    for (int i = 0; i < size; i++) {
        if (a[i] == key) {
            printf("The %d found at %d index\n", key, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("%d not found in the array\n", key);
    }

    return 0;
}