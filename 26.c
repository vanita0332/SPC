/*
Shuttle Runs
PROBLEM STATEMENT
An airport shuttle has a capacity of c passengers. It always makes its first run, even when nobody is waiting, and then keeps running until every waiting passenger has been carried. Each run carries as many waiting passengers as fit.
Given the number of waiting passengers n, find how many runs the shuttle makes and how many passengers travel on the last run.
INPUT FORMAT
A single line with two integers: n c
OUTPUT FORMAT
Print the number of runs and the number of passengers on the last run, separated by one space.
SAMPLE INPUT
23 10
SAMPLE OUTPUT
3 3
OUTPUT EXPLANATION
23 passengers wait and the capacity is 10.
Run 1 carries 10 (13 left), run 2 carries 10 (3 left), run 3 carries the last 3.
The output is 3 3.
CONSTRAINTS
–    0 <= n <= 1000000
–    1 <= c <= 1000000
*/
#include <stdio.h>
int main()
{
    long long n,c,i=n,count=0,l=0;
    scanf("%lld %lld", &n, &c);
    do
    {
       if(n>=c)
       l=c;

       else
       l=n;
       n=n-l;
       count++;
    }while(n>0);
    printf("%lld %lld", count,l);
}