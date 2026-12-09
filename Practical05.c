// Declare variables of different types (int, float, char) and constants, assign values and print them, and experiment with naming conventions and scope.

#include <stdio.h>

int global_num = 10;

int main() {
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int MAX = 100;

    printf("Global number: %d\n", global_num);
    printf("Age: %d\n", age);
    printf("Marks: %.1f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Max marks: %d\n", MAX);

    return 0;
}
