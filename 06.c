/*
4 3 2 1 =j

4 3 2 1  i=1
4 3 2 1  i=2
4 3 2 1  i=3
4 3 2 1  i=4
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter a number: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++)
    {
        for(j=n; j>=1; j--)
        {
            
            printf("%d ", j);
        }
        printf("\n");
    }
}