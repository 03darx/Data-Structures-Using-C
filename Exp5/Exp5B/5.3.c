//Find the shortest string after sorting.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], temp[50];
    int n, i, j;
    int shortest;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(strcmp(str[j], str[j + 1]) > 0)
            {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j + 1]);
                strcpy(str[j + 1], temp);
            }
        }
    }

    shortest = 0;

    for(i = 1; i < n; i++)
    {
        if(strlen(str[i]) < strlen(str[shortest]))
        {
            shortest = i;
        }
    }

    printf("Sorted strings:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", str[i]);
    }

    printf("Shortest string = %s", str[shortest]);

    return 0;
}