#include<stdio.h>
int main()
{
    int n,sum=0, digit, old;
    scanf("%d", &n);
    old = n;
    for (;n>0 ;n=n/10)
    {
     digit= n%10;
     sum = sum + digit*digit*digit;
    }
    if (sum==old)
    printf("Armstrong");
    else
    printf("Not Armstrong");

}