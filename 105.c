/*
Given three integers A, B, and S, find the smallest number in the range [A, B] whose digit sum is exactly S.
If no such number exists, print -1.
*/
#include<stdio.h>
int main()
{
    int a,b,s,i,digit,sum,found=0,l;
    scanf("%d %d %d",&a,&b,&s);
    l=b;
    for(i=a;i<=b;i++)
    {
        int temp=i;
        sum=0;
        for(;temp>0;temp=temp/10)
        {
            digit=temp%10;
            sum=sum+digit;
        }
        if(sum==s && found==0)
        {
            l=i;
            found=1;
        }
    }
    if(found==1)
        printf("%d",l);
    else
        printf("-1");
}