// Write a program to demonstrate different data types and type modifiers, print sizes using sizeof(), and perform sample arithmetic operations.


#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    short int x = 20;
    long int y = 50000;
    float num = 10.5;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of float = %zu bytes\n", sizeof(num));
    printf("Size of char = %zu byte\n", sizeof(ch));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
