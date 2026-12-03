/*
1 2 3 4 5 = j 

1 2 3 4 5  i=1
5 4 3 2 1  i=2
1 2 3 4 5  i=3
5 4 3 2 1  i=4
1 2 3 4 5  i=5
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter a number: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++)
    {
        if (i%2!=0)
        for(j=1; j<=n; j++)
        {
            printf("%d ", j);
        }
        else 
        for(j=n;j>=1; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}