/*
Online Shopping Discount Calculator
An online shopping website provides discounts based on the total purchase amount. Write a C program that calculates the final payable amount using user-defined functions.

Create the following functions:
- calculateDiscount() – Accept the purchase amount and return the discount according to the criteria below.
- calculateFinalAmount() – Accept the purchase amount and discount and return the final payable amount.
Purchase Amount	Discount
Below ₹1000	0%
₹1000–₹4999	5%
₹5000–₹9999	10%
₹10000 and above	15%

Sample Input
6000

Sample Output
Purchase Amount = 6000
Discount = 600
Final Amount = 5400
*/
#include<stdio.h>

float calculateDiscount(float p)
{
    float d;

    if(p<1000)
        d=0;

    else if(p<=4999)
        d=0.05*p;

    else if(p<=9999)
        d=0.10*p;

    else
        d=0.15*p;

    return d;
}

float calculateFinalAmount(float p, float d)
{
    float fa=p-d;
    return fa;
}

int main()
{
    float p,d,fa;

    printf("Enter purchase amount: ");
    scanf("%f",&p);

    d=calculateDiscount(p);
    fa=calculateFinalAmount(p,d);

    printf("Purchase Amount = %.2f\n",p);
    printf("Discount = %.2f\n",d);
    printf("Final Amount = %.2f\n",fa);

    return 0;
}