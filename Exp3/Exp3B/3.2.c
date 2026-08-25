//Write a C program to count occurrences of a given string.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], key[50];
    int n, i, count = 0;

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
            count++;
        }
    }

    printf("Number of occurrences = %d", count);

    return 0;
}