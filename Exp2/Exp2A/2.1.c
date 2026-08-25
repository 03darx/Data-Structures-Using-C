//Write a program to toggle a bit.

#include <stdio.h>

int main()
{
    int num, n;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    num = num ^ (1 << n);

    printf("Number after toggling the bit = %d", num);

    return 0;
}