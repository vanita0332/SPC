/*
Write a program in C to find the square of any number using the function.
*/
#include<stdio.h>
void square(int a)
{
    printf("%d", a*a);
}
int main()
{
    int a;
    scanf("%d", &a);
    square(a);
    return 0;
}