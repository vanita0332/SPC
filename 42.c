/*
Employee Salary Management System
A company wants to calculate the monthly salary of its employees based on basic salary, allowances, and deductions.
Write a C program that calculates the gross salary and net salary using user-defined functions.
- calculateHRA() – Calculate HRA as 20% of basic salary.
- calculateDA() – Calculate DA as 10% of basic salary.
- calculateGross() – Calculate gross salary using basic salary, HRA, and DA.
- calculateNet() – Deduct 5% of gross salary as a deduction and return the net salary.
Sample Input
30000

Sample Output
Basic Salary = 30000.00
HRA = 6000.00
DA = 3000.00
Gross Salary = 39000.00
Net Salary = 37050.00
*/
#include<stdio.h>
float calculateHRA(int s)
{
    float hra = 0.2*s;
    return hra;
}
float calculateDA(int s)
{
    float da = 0.1*s;
    return da;
}
float calculateGross(int s)
{
    float hra, da;
    float g = hra + da+ s;
    return g;
}
float calculateNet(int g)
{
    float ns = g-0.05*g;
    return ns;
}

int main()
{
    int s,g,hra,da,ns;
    printf("enter ur salary: ");
    scanf("%d", &s);
    
    hra = calculateHRA(s);
    
}