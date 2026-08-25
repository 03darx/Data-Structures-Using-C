//Write a C program to search multiple occurrences of a string.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], key[50];
    int n, i, flag = 0;

    printf("Enter the number of strings: ");
    scanf("%d", &n);

    printf("Enter the strings:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
    }

    printf("Enter the search string: ");
    scanf("%s", key);

    for(i = 0; i < n; i++)
    {
        if(strcmp(str[i], key) == 0)
        {
            printf("String found at position %d\n", i + 1);
            flag = 1;
        }
    }

    if(flag == 0)
    {
        printf("String not found.\n");
    }

    return 0;
}