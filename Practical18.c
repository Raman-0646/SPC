// Write programs for:
// 1. Printing the first 10 Fibonacci numbers.
// 2. Finding the sum of even numbers till N.
// 3. Using break, continue and goto in a loop.


#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}

// Finding the sum of even numbers till N.

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}

// Using break, continue and goto in a loop

#include <stdio.h>

int main()
{
    int i;

    printf("Using break:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }

    printf("\n\nUsing continue:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nUsing goto:\n");

    i = 1;

start:
    printf("%d ", i);
    i++;

    if (i <= 5)
        goto start;

    return 0;
}
