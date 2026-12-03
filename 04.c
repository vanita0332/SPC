/*
j=1 2 3  4
1  2  3  4   i=1
5  6  7  8   i=2
9  10 11 12  i=3
13 14 15 16  i=4
*/
#include<stdio.h>
int main()
{
    int n,i,j,count=1;
    printf("enter a number: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++)
    {
        for(j=1; j<=n; j++)
        {
            printf("%d ", count);
            count++;
        }
        printf("\n");
    }
}