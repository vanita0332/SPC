/*
j=1 2 3 4 
1  2  3  4  i=1
2  4  6  8  i=2
3  6  9  12  i=3
4  8  12 16  i=4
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
            printf("%d ", i*j);
        }
        printf("\n");
    }
}
