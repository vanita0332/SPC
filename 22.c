/*
Question 6. 
Steps to Reduce a Number to Zero
PROBLEM STATEMENT
A number n is reduced to zero using two moves. If the current number is even, divide it by 2 (a halving). If the current number is odd, 
subtract 1 from it (a subtraction). One move is applied per step.
Report how many steps are needed to reach 0, and how many of those steps were halvings and how many were subtractions.
INPUT FORMAT
A single integer: n
OUTPUT FORMAT
Print the total steps, the number of halvings and the number of subtractions, separated by single spaces.
SAMPLE INPUT 1
14
SAMPLE OUTPUT 1
6 3 3
OUTPUT EXPLANATION
14 -> 7 (halve), 7 -> 6 (subtract), 6 -> 3 (halve), 3 -> 2 (subtract), 2 -> 1 (halve), 1 -> 0 (subtract).
There are 6 steps, 3 halvings and 3 subtractions.
The output is 6 3 3.

SAMPLE INPUT 2
10
SAMPLE OUTPUT 2
5 3 2
CONSTRAINTS
–    0 <= n <= 1000000000000000000
*/
#include<stdio.h>
int main()
{
    long long n,sub=0,half=0;
    scanf("%lld", &n);
    while(n>0)
    {
        if(n%2==0)
        {
            n=n/2;
            half++;
        }
        else
        {
            n=n-1;
            sub++;
        }
    }
    printf("%lld %lld %lld", half+sub, half, sub);
}
