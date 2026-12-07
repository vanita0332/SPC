/*
largest and Smallest Digit
PROBLEM STATEMENT
A lock-screen game shows a positive number and asks the player to name its biggest digit and its smallest digit. The game needs a program that 
produces the correct answer for every number it displays.
INPUT FORMAT
A single positive integer: n
OUTPUT FORMAT
Print the largest digit and the smallest digit of n, separated by one space.
SAMPLE INPUT
4096

SAMPLE OUTPUT
9 0

OUTPUT EXPLANATION
The digits of 4096 are 4, 0, 9, 6.
The largest of them is 9 and the smallest is 0.
The output is 9 0.
CONSTRAINTS
–    1 <= n <= 1000000000000000
–    n is an integer.
*/
#include<stdio.h>
int main()
{
    long long n,digit,l=9,h=0;
    scanf("%lld" ,&n);
    for(; n>0; n=n/10)
    {
        digit=n%10;
        if(digit>h)
        {
            h=digit;
        }
        if(digit<l)
        {
            l=digit;
        }
    }
    printf("%lld %lld", h,l);
}