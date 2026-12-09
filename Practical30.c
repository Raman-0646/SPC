// Write a menu-driven program to show the use of in-built string functions like strlen(), strcat(), strcpy(), strcmp(), and strrev().

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[50], str2[50], copy[50];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\n1. Length of string");
    printf("\n2. Join two strings");
    printf("\n3. Copy string");
    printf("\n4. Compare strings");
    printf("\n5. Reverse string");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Length = %lu", strlen(str1));
            break;

        case 2:
            strcat(str1, str2);
            printf("Joined string = %s", str1);
            break;

        case 3:
            strcpy(copy, str1);
            printf("Copied string = %s", copy);
            break;

        case 4:
            if (strcmp(str1, str2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        case 5:
            strrev(str1);
            printf("Reverse string = %s", str1);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
