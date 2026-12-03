/*
Write a program in C to swap two numbers using a function using call by value.
*/
#include<stdio.h>
void swap(int a, int b, int c)
{
    c=a;
    a=b;
    b=c;
    printf("a= %d, b= %d", a,b);
}
int main()
{
    int a, b, c;
    scanf("%d %d", &a, &b);
    swap(a,b,c);
    return 0;
}