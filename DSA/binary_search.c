// Write a program to do a binary search in an array.

#include <stdio.h>
#include <stdlib.h>

int binarySearch(const int arr[], int size, int key) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1;
}

int main(void) {
    int arr[] = {5, 9, 10, 24, 31, 33, 56, 99};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key;

    printf("Enter the number you have to search: ");
    if (scanf("%d", &key) != 1) {
        return 1;
    }

    int index = binarySearch(arr, size, key);

    if (index != -1) {
        printf("The %d found at %d index\n", key, index);
    } else {
        printf("%d not found in the array\n", key);
        return main(); // Restart the program if the key is not found
    }

    return 0;
}