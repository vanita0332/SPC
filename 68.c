#include <stdio.h>
int main()
{
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
        
    }
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent");
            break;

        case 'B':
            printf("Remarks: Very Good");
            break;

        case 'C':
            printf("Remarks: Good");
            break;

        case 'D':
            printf("Remarks: Okayish");
            break;

        case 'E':
            printf("Remarks: Pass");
            break;

        case 'F':
            printf("Remarks: Fail");
            break;
    }

    return 0;
}
