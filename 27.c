/*
Bulb Switcher

**PROBLEM STATEMENT**

n bulbs numbered 1 to n are all off at the start. In round k (for k = 1,2,... n) every k-th bulb is toggled: bulbs k, 2k, 3k, .. change from off to on or from on to off.

After all n rounds, report how many bulbs are on and the number of the highest-numbered bulb that is on. A bulb is toggled once for every divisor it has, so count divisors with nested loops. Arrays are not allowed.

**INPUT FORMAT**

A single integer: n

**OUTPUT FORMAT**

Print the number of bulbs that are on and the highest-numbered bulb that is on, separated by one space.

**SAMPLE INPUT**

10

**SAMPLE OUTPUT**

3 9

**OUTPUT EXPLANATION**

With 10 bulbs, bulb b is toggled once for each divisor of b. A bulb ends up on only when it has an odd number of divisors

Bulbs 1 (1 divisor), 4 (3 divisors) and 9 (3 divisors) are on; every other bulb up to 10 has an even number of divisors

There are 3 bulbs on and the highest is bulb 9, so the output is 3 9.

**CONSTRAINTS**

1<= n <=5000
*/
#include <stdio.h>
int main()
{
    int n, i, j
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    ;
    int count, bulbs_on = 0;
    int highest = 0;
    printf("Enter number of bulbs: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        count = 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                count++;
            }
        }

        if(count % 2 != 0)
        {
            bulbs_on++;
            highest = i;
        }
    }

    printf("no. of bulbs which r on = %d, highest position = %d", bulbs_on, highest);
    return 0;
}
