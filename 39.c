/*
Electricity Bill Calculator
An electricity department wants to automate the calculation of monthly electricity bills based on the number of units consumed by a household.
Write a C program that calculates the electricity bill using a user-defined function.
Create a function calculateBill() that accepts the number of units consumed and returns the total electricity bill according to the following rates:
Units Consumed	Rate per Unit
First 100 units	₹2
Next 100 units	₹3
Next 100 units	₹5
Above 300 units	₹7

Sample Input
350

Sample Output
Electricity Bill = 1200
*/
#include<stdio.h>
void bill(int u)
{
    int e;
    if (u<=100)
    e=2*u;

    else if(u<=200)
    e=200 +(u-100)*3;

    else if (u<=300)
    e=500 + (u-200)*5;

    else 
    e=1000 + (u-300)*7;

    printf("Total bill = %d", e);

}
int main()
{
    int u;
    printf("enter units: ");
    scanf("%d", &u);
    bill(u);
    return 0;
}