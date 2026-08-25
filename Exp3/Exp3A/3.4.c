//Write a c program to find the smallest element using Linear Search.

#include <stdio.h>

int main()
{
    int arr[100], n, i;
    int smallest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    smallest = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }

    printf("Smallest element = %d", smallest);

    return 0;
}