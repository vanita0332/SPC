#include<stdio.h>
int g = 100;           
void counter()
{
    auto int a = 0;     
    static int s = 0;   
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
int main()
{
    extern int g;       
    register int i;     
    auto int x = 10;
    printf("auto x = %d\n", x);
    printf("extern g = %d\n", g);
    for (i = 1; i <= 3; i++)
        counter();
    printf("register i = %d", i);
    return 0;
}
