//Count even numbers in an array.

#include <stdio.h>

int main()
{
    int arr[100], n, i, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        if((arr[i] & 1) == 0)
        {
            count++;
        }
    }

    printf("Number of even elements = %d", count);

    return 0;
}