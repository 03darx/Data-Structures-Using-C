//Write a program to count words in a sentence.

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, words = 1;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i] == ' ')
        {
            words++;
        }

        i++;
    }

    printf("Number of words = %d", words);

    return 0;
}