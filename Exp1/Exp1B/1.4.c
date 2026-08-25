//Write a program to find frequency of characters in a string.

#include <stdio.h>

int main()
{
    char str[100];
    int i, j, count;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if(str[i] == '*')
        {
            continue;
        }

        count = 1;

        for(j = i + 1; str[j] != '\0' && str[j] != '\n'; j++)
        {
            if(str[i] == str[j])
            {
                count++;
                str[j] = '*';
            }
        }

        printf("%c = %d\n", str[i], count);
    }

    return 0;
}