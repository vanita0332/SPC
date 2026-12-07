#include<stdio.h>
struct employee
{
    int id;
    char name[30];
    float salary[3];    // array within structure
    float total;
};
int main()
{
    struct employee emp[5];   // array of structure
    int i, j;
    for (i = 0; i < 5; i++)
    {
        printf("Enter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        emp[i].total = 0;
        for (j = 0; j < 3; j++)
        {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
            emp[i].total = emp[i].total + emp[i].salary[j];
        }
    }
    printf("\nID\tName\t\tTotal Salary (3 months)\n");
    for (i = 0; i < 5; i++)
        printf("%d\t%s\t\t%.2f\n", emp[i].id, emp[i].name, emp[i].total);
    return 0;
}
