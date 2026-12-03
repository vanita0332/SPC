/*
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
*/
#include<stdio.h>
int main()
{
    int a,b,i,j;
    printf("enter two numbers: ");
    scanf("%d %d", &a, &b);
    for(i=1; i<=a; i++)
    {
        for(j=1; j<=b; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}