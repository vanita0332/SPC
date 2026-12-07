#include<stdio.h>
int main()
{
    int n, count=0, digit, rev=0;
    scanf("%d", &n);
    for(; n>0; n=n/10)
    {
        digit=n%10;
        count ++; 
        rev = rev*10 +digit;
    }
    printf("no. of digits: %d\n", count);
    printf("%d", rev);
}
