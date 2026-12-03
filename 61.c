#include<stdio.h>
int main()
{
    char name[60];
    printf("enter your name:");
    scanf("%s", &name);
    int age,p,c,m;
    printf("enter your age:");
    scanf("%d", &age);
    printf("enter your marks in physics:");
    scanf("%d" , &p);
    printf("enter your marks in chemistry:");
    scanf("%d" , &c);
    printf("enter your marks in maths:");
    scanf("%d" , &m);
    printf("your name is %s. you are %d years old. you scored %d in physics, %d in chemistry and %d in maths", name, age, p, c, m);
    return 0;
}