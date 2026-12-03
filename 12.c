/*
Accept two numbers n and m.

Print a grid from 1 to n and 1 to m, but print the product of each pair.

For n = 4, m = 5:
1  2  3  4  5
2  4  6  8  10
3  6  9  12 15
4  8  12 16 20


New challenge: Print only the products that are divisible by 3. Leave the other positions as -.

Expected output:
-  -  3  -  -
-  -  6  -  -
3  6  9  12 15
-  -  12 -  -
*/
#include<stdio.h>
int main()
{
    int m,n,i,j;
    printf("enter two numbers: ");
    scanf("%d %d", &m, &n);
    for(i=1; i<=m; i++)
    {
        for(j=1; j<=n; j++)
        {
           if ((i*j)%3==0)
           printf("%d\t", i*j);
           else
           printf("-\t");
        }
        printf("\n");
    }
}