/*
Student Performance Analyzer:
A university wants to develop a student performance analyzer to calculate the academic performance of students based on their marks in three subjects.
Write a C program that accepts marks in three subjects and calculates the total marks, average marks, and grade of the student using separate user-defined functions.

Requirements:
- calculateTotal() – Accept three marks and return their sum.
- calculateAverage() – Accept total marks and return the average.
- calculateGrade() – Accept the average and return the grade according to the following criteria:
Average Marks	Grade
90–100	        A
75–89	        B
60–74	        C
40–59	        D
Below 40	F

Sample Input
85 90 80

Sample Output
Total Marks = 255
Average = 85.00
Grade = B
*/
#include<stdio.h>

void calculateTotal(int a,int b,int c)
{
    printf("Total Marks = %d\n",a+b+c);
}

float calculateAverage(int a,int b,int c)
{
    float average=(a+b+c)/3.0;
    printf("Average = %.2f\n",average);
    return average;
}

void grade(float average)
{
    if(average>=90)
        printf("Grade = A");
    else if(average>=75)
        printf("Grade = B");
    else if(average>=60)
        printf("Grade = C");
    else if(average>=40)
        printf("Grade = D");
    else
        printf("Grade = F");
}

int main()
{
    int a,b,c;
    float average;
    printf("enter 3 numbers: ");
    scanf("%d %d %d",&a,&b,&c);

    calculateTotal(a,b,c);
    average=calculateAverage(a,b,c);
    grade(average);

    return 0;
}