#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("Logical AND = %d\n", a > 0 && b > 0);
    printf("Logical OR = %d\n", a > 0 || b < 0);
    printf("Logical NOT = %d\n", !(a > 0));
    a += 3;
    printf("a += 3: %d\n", a);
    a++;
    printf("Increment = %d\n", a);
    b--;
    printf("Decrement = %d\n", b);
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    return 0;
}