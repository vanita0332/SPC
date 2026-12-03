/*
Given a positive number n. Find the sum of all the digits of n.
*/
#include<stdio.h>
void sum(int n)
{
    int i,sum=0,digit;
    for(;n>0; n=n/10)
    {
        digit =n%10;
        sum=sum+digit;
    }
    printf("sum of digits of are: %d", sum);
}
int main()
{
    int n;
    printf("enter a no. ");
    scanf("%d", &n);
    sum(n);
    return 0;
}