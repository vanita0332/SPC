/*
QUESTION-9
Digit Parity Counter
PROBLEM STATEMENT
A data-entry screen must analyse the digits of an account number. For every number it reports how many digits the number has, how many of those digits are even and how many are odd.
The digit 0 is an even digit. The number 0 itself has exactly one digit. Because a number always has at least one digit, the analysis must run at least once even for n = 0.
INPUT FORMAT
A single integer: n
OUTPUT FORMAT
Print three integers separated by single spaces: the number of digits, the number of even digits, the number of odd digits.
SAMPLE INPUT
5073018

SAMPLE OUTPUT
7 3 4

OUTPUT EXPLANATION
The digits of 5073018 are 5, 0, 7, 3, 0, 1, 8, which makes 7 digits.
The even digits are 0, 0, 8, so there are 3 of them. The odd digits are 5, 7, 3, 1, so there are 4 of them.
The output is 7 3 4.

CONSTRAINTS
–    0 <= n <= 1000000000000000000
–    n is an integer.
*/
#include<stdio.h>
int main()
{
    long long n, digit, even=0, count =0, odd=0;
    scanf("%lld", &n);
    do
{
    digit = n % 10;
    count++;

    if(digit % 2 == 0)
        even++;
    else
        odd++;

    n = n / 10;

} while(n > 0);
    printf("%lld %lld %lld", count, even, odd);
}