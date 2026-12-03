/*
1 2 3 4 5 = j

1 2 3 4 5   i=1
1 2 3 4     i=2
1 2 3       i=3
1 2         i=4
1           i=5
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter a number: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++)
    {
        for(j=n; j>=i; j--)
        {
            
            printf("%d ", n-j+1);
        }
        printf("\n");
    }
}