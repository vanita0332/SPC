/*
Write a C program that accepts an integer n and prints all prime numbers from 1 to n.
*/
#include<stdio.h>
int main()
{   
    int n,i,j,count;
    printf("enter number: ");
    scanf("%d",&n);
    for(i=2; i<=n; i++)
    {
        count=0;
        for(j=1; j<=i; j++)
        {
            if (i%j==0)
            count++;
        }
        if(count==2)
        printf("%d ", i);
        
    }
}