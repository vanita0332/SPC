 #include<stdio.h>
 int main()
 {
    float x = 23.21;
    int y;

    y = (int)x;

    printf("Float value = %.2f\n", x);
    printf("After casting to integer= %d\n", y);

    int a= 67;
    float b;
    char ch;
    b=(float)a;
    printf("integer value = %d\n", a);
    printf("After casting to float= %.2f\n", b);

    ch=(char)a;
    printf("integer value = %d\n", a);
    printf("After casting to char= %c\n", ch);

    return 0;
 }
