/*
Question-8
Modular Power by Repeated Multiplication
PROBLEM STATEMENT
Compute b raised to the power e, remainder m (that is, (b^e) mod m) without using pow() or any library function.
The number b^e is far too large to store. Multiply by b one step at a time, and after every multiplication keep only the remainder modulo m. Repeat this e times.
INPUT FORMAT
A single line with three integers: b e m
OUTPUT FORMAT
Print the value of (b^e) mod m.
SAMPLE INPUT 1
2 10 1000
SAMPLE OUTPUT 1
24
OUTPUT EXPLANATION
2^10 = 1024 and 1024 mod 1000 = 24.
Repeated multiplication with a remainder after each step gives the same result: 2, 4, 8, 16, 32, 64, 128, 256, 512, 24.
The output is 24.
SAMPLE INPUT 2
5 3 13
SAMPLE OUTPUT 2
8
CONSTRAINTS
–    1 <= b <= 1000000000
–    0 <= e <= 1000000
–    1 <= m <= 1000000000
–    Any number raised to the power 0 is 1 before the remainder is taken.
*/
#include<stdio.h>
int main()
{
    long long b,e,m,i,p=1,count=0;
    scanf("%lld %lld %lld", &b, &e, &m);
    for(i=1; i<=e; i++)
    {
        p=(p*b)%m;
    }
    printf("%lld", p);

}