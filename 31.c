/*
Write a program in C to check if a given number is even or odd using the function.
*/
#include<stdio.h>
void num(int n)
{
    if (n%2==0)
    printf("even");
    else
    printf("odd");
}
int main()
{ 
    int n;
    scanf("%d", &n);
    num(n);
    return 0;
}