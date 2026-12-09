// Write a program using macros and preprocessor directives (#define for constants and #include <stdio.h>), and demonstrate the effect of comments in your code.

#include <stdio.h>

#define PI 3.14159
#define RADIUS 5

int main() {
    float area;
    area = PI * RADIUS * RADIUS;
  
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);

    return 0;
}
