#include<stdio.h>
int main()
{ 
    int a, b, c, greatest;
    printf("enter three numbers:");
    scanf("%d %d %d", &a, &b, &c);

    greatest = (a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("The greatest number is: %d\n", greatest);

    float x = 23.21;
    int y;

    y = (int)x;

    printf("Float value = %.2f\n", x);
    printf("After casting to integer= %d\n", y);

    int e= 67;
    float d;
    char ch;
    d=(float)e;
    printf("integer value = %d\n", e);
    printf("After casting to float= %.2f\n", d);

    ch=(char)e;
    printf("integer value = %d\n", e);
    printf("After casting to char= %c\n", ch);

    return 0;

}