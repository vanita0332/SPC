/*
Given a positive integer, n. Find the factorial of n.
*/
#include<stdio.h>
void factorial(int n)
{
    int i, f=1;
    for(i=1; i<=n; i++)
    {
        f=f*i;
    }
    printf("factorial of %d is %d", n, f);
}
int main()
{
    int n;
    scanf("%d", &n);
    factorial(n);
    return 0;
}
