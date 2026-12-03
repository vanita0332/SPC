/*
reverse the entered number
*/
#include<stdio.h>

void reverse(int n)
{
    int digit, rev=0;

    while(n>0)
    {
        digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }

    printf("Reversed number = %d",rev);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    reverse(n);

    return 0;
}