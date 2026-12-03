/*
Write a C program to print all Strong Numbers from 1 to n.

A Strong Number is a number whose sum of the factorials of its digits equals the original number.
*/
#include<stdio.h>
int main()
{
    int n,sum=0,f=1,digit,j,old;
    printf("enter ur number: ");
    scanf("%d", &n);
    old = n;
    for(; n>0; n=n/10)
    {
    
       digit=n%10;
       for(j=1; j<=digit; j++)
       {
        f=j*f;
        sum=sum+f;
        if (old==sum)
       printf("%d ", sum);
       }
       
    }
}