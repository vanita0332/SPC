/*
Write a C program that accepts n and prints multiplication tables from 1 to n, each up to 10.
*/
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter ur number: ");
    scanf("%d", &n);
    printf("\n");
    for(i=1; i<=n; i++)
    {
        printf("Table of : %d\n", i);
        for(j=1; j<=10; j++)
        {
            printf("%d x %d = %d\n", i,j,i*j);
        }
        printf("\n");
    }
}