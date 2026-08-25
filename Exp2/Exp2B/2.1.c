//Find maximum OR value

#include <stdio.h>

int main()
{
    int arr[100], n, i, j;
    int max, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    max = 0;

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            result = arr[i] | arr[j];

            if(result > max)
            {
                max = result;
            }
        }
    }

    printf("Maximum OR value = %d", max);

    return 0;
}

