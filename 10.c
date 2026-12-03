/*
Accept a number n and print all pairs of positive integers (i, j) such that:
(i*j) = n
Example:
Enter n: 12

(1,12)
(2,6)
(3,4)
(4,3)
(6,2)
(12,1)
*/
#include<stdio.h>
int main()
{
    int n, i, j;
    printf("enter n: ");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=n; j++)
        {
            if (i*j==n)
                printf("(%d, %d)\n", i,j);
        }
        
    }
   
}