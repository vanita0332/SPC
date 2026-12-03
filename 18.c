/*
A town has p residents today. Every year the population grows by r percent of the current population. 
Growth is always computed with integer arithmetic: the yearly increase is (population * r) / 100, with 
the fraction discarded. Find how many years it takes for the population to become at least t, and the 
population on that day. If the population is already at least t today, the answer is 0 years.
INPUT FORMAT
A single line with three integers: p r t
OUTPUT FORMAT
Print the number of years and the final population, separated by one space.
SAMPLE INPUT
1000 10 1500
SAMPLE OUTPUT
5 1610
OUTPUT EXPLANATION
Year 1: 1000 + 1000*10/100 = 1100. Year 2: 1100 + 110 = 1210. Year 3: 1210 + 121 = 1331.
Year 4: 1331 + 133 = 1464 (133.1 is truncated to 133). Year 5: 1464 + 146 = 1610.
1610 is the first value that is at least 1500, so the output is 5 1610.

CONSTRAINTS
100 <= p <= 1000000
1 <= r <= 50
p <= t <= 1000000000
 Because p >= 100, the population grows by at least 1 every year.

*/
#include<stdio.h>
int main()
{
    int p, r, t,count=0;
    scanf("%d %d %d", &p, &r, &t);
    while(p<t)
    {
        p=p+(p*r)/100;
        count++;
    }
    printf("%d %d", count, p);
}
