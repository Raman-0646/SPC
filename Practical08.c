// Write a program using the ternary operator to find the maximum of three numbers, and perform type casting between int, float, and char types.

#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    int num = 65;
    float f = 9.75;
    char ch = 'A';

    printf("\n--- Type Casting ---\n");
    printf("int to float: %.2f\n", (float)num);
    printf("float to int: %d\n", (int)f);
    printf("int to char: %c\n", (char)num);
    printf("char to int: %d\n", (int)ch);

    return 0;
}
