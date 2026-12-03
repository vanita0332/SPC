/*
Accept an integer n and print the number of divisors of every integer from 1 to n.
Example: n = 5
Expected output:
Number: 1 | Divisors: 1
Number: 2 | Divisors: 2
Number: 3 | Divisors: 2
Number: 4 | Divisors: 3
Number: 5 | Divisors: 2
*/
#include<stdio.h>
int main()
{
    int n,i,j,count;
    printf("enter number: ");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        count=0;
        for(j=1; j<=i; j++)
        {
            if (i%j==0)
            count++;
        }
        printf("Number: %d | Divisors: %d",i, count);
        printf("\n");
    }
}