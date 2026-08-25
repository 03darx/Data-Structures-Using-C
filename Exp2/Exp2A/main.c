//Wrie a C program for checking a bit at n position (Set or Clear)

#include <stdio.h>

int main()
{
    int num, n;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    if((num & (1 << n)) != 0)
    {
        printf("Bit is SET.");
    }
    else
    {
        printf("Bit is CLEAR.");
    }

    return 0;
}