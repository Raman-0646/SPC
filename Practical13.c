// Create a program to count the digits in a number and then print the reverse of the number.


#include <stdio.h>

int main()
{
    int num, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0)
    {
        digit = num % 10;

        count++;
        reverse = reverse * 10 + digit;

        num = num / 10;
    }

    printf("Total digits = %d\n", count);
    printf("Reverse number = %d", reverse);

    return 0;
}
