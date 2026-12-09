// Write a C program to demonstrate different types of operators: arithmetic, relational, logical, assignment, increment/decrement and bitwise operators. Display the results clearly.


#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\n a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("\nLogical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a < 5 || b < 10);
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment operator
    int c = 10;
    c += 5;
    printf("\nAssignment (c += 5) = %d\n", c);

    // Increment and decrement
    int x = 5;
    printf("\nIncrement = %d\n", ++x);
    printf("Decrement = %d\n", --x);

    // Bitwise operators
    printf("\nBitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}
