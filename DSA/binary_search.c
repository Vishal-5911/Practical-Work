
#include <stdio.h>

int main()
{
    int a[] = {10, 20, 30, 40, 50};
    int key, low, high, mid;

    printf("Array elements: 10 20 30 40 50");

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = 4;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at position %d", mid + 1);
            return 0;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Element not found");

    return 0;
}
