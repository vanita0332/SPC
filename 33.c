/*
Checkwhether anumberisaprimenumber or not using the function.
*/
#include<stdio.h>
void prime(int n)
{
    int i,count =0;
    for (i=1; i<=n; i++)
    {
        if(n%i==0)
        count++;
    }
    if (count==2)
    printf("prime");
    else
    printf("composite");
}
int main()
{
    int i,n,count;
    scanf("%d", &n);
    prime(n);
    return 0;
}
