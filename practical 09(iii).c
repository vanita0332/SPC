#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,p,T,H;
    printf("Enter a, b and c: ");
    scanf("%f%f%f",&a,&b,&c);

    T=2*a+sqrt(b)+9*c;
    printf("T = %.2f\n",T);

    printf("Enter b and p: ");
    scanf("%f%f",&b,&p);

    H=sqrt(b*b+p*p);
    printf("H = %.2f",H);

    return 0;
}