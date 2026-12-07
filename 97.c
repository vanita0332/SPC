#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100], s2[100];
    int choice;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    do
    {
        printf("\n----- MENU -----\n");
        printf("1. Length of string (strlen)\n");
        printf("2. Concatenate strings (strcat)\n");
        printf("3. Copy string (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse string (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Length of first string = %d\n", (int)strlen(s1));
                break;
            case 2:
                strcat(s1, s2);
                printf("After concatenation: %s\n", s1);
                break;
            case 3:
                strcpy(s1, s2);
                printf("After copying: %s\n", s1);
                break;
            case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                strrev(s1);
                printf("Reversed string: %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
