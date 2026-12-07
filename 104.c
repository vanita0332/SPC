/*
Given two integers A and B, count how many numbers in that range have an even digit sum.
*/
#include<stdio.h>
int main()
{
    int a,digit,count=0,b,i;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++)
    {
        int temp=i;
        int sum=0;
        for(;temp>0;temp=temp/10)
        {
            digit=temp%10;
            sum=sum+digit;
        }
        if(sum%2==0)
        count++;
    }
    printf("%d",count);
}