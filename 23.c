/*
Question 7.
Running Total Until the Limit
PROBLEM STATEMENT
A payment gateway adds up incoming payments until the running total reaches a daily limit L. The gateway is written as an endless loop 
that reads one payment at a time and leaves the loop with break as soon as the total is at least L.
Report how many payments were processed, including the one that reached the limit, and the final total.
INPUT FORMAT
The first integer is the limit L.
It is followed by the payments, separated by spaces or newlines. The payments are enough to reach the limit.
OUTPUT FORMAT
Print the number of payments processed and the final total, separated by one space.
SAMPLE INPUT
100
30 25 40 10 99
SAMPLE OUTPUT
4 105
OUTPUT EXPLANATION
The limit is 100. Running totals are 30, 55, 95, 105.
The total first reaches 100 or more after the 4th payment, and the loop stops there.
The output is 4 105.
CONSTRAINTS
–    1 <= L <= 1000000
–    1 <= each payment <= 1000000
–    The listed payments always reach L.
*/
#include<stdio.h>
int main()
{
    long long l,m, count=0,t=0;
    scanf("%lld", &l);
    for(;;)
    {
        scanf("%lld", &m);
        t=t+m;
        count++;
        if (t>=l)
        break;
    }
    printf("%lld %lld", count, t);
}
