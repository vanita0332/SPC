/*
j=1 2 3  4

1  2  3  4   i=1
2  3  4  5   i=2
3  4  5  6   i=3
4  5  6  7   i=4
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter a number: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++)
    {
        for(j=1; j<=n; j++)
        {
            
            printf("%d ", i+j-1);
        }
        printf("\n");
    }
}