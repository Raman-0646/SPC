// mplement a C program to store information of five employees using both concepts:
// 1. Array of structures.
// 2. Array within a structure.


#include <stdio.h>

struct employee
{
    int id;
    char name[30];
    int salary[3];
};

int main()
{
    struct employee e[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%s", e[i].name);

        printf("Enter salaries for 3 months:\n");

        for (j = 0; j < 3; j++)
        {
            scanf("%d", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);

        printf("\nMonthly Salaries: ");

        for (j = 0; j < 3; j++)
        {
            printf("%d ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
