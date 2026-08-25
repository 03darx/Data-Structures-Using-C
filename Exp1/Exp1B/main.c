//Write a 'C' Program to implement various string functions like strcmp, strlen, strcpy,
//strrev, strcat, strupr, strlwr, strchr

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    char ch;
    char *result;

    printf("Enter first string: ");
    fgets(str1,100,stdin);

    printf("Enter second string: ");
    fgets(str2,100,stdin);

    printf("\nLength of first string = %d\n", strlen(str1));

    printf("Comparison result = %d\n", strcmp(str1, str2));

    strcpy(copy, str1);
    printf("Copied string = %s\n", copy);

    printf("Reversed first string = %s\n", strrev(str1));

    printf("Reversed first string = %s\n", strrev(str1));

    printf("Concatenated string = %s\n", strcat(str1, str2));

    printf("Uppercase string = %s\n", strupr(str1));

    printf("Lowercase string = %s\n", strlwr(str1));

    printf("\nEnter character to search: ");
    scanf(" %c", &ch);

    result = strchr(str1, ch);

    if(result != NULL)
        printf("Character found.\n");
    else
        printf("Character not found.\n");

    return 0;
}