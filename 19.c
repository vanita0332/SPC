/*
Bouncing Ball Distance
PROBLEM STATEMENT
A ball is dropped from a height of h metres. After every landing it rebounds to half of the height it fell from, and the rebound height is rounded down to a whole number of metres. The ball stops bouncing when the rebound height becomes 0.
Count how many times the ball rebounds to a positive height, and calculate the total distance travelled by the ball, counting both the downward and upward movement.
INPUT FORMAT
A single integer: h
OUTPUT FORMAT
Print the number of bounces and the total distance, separated by one space.
SAMPLE INPUT
20
SAMPLE OUTPUT
4 56
OUTPUT EXPLANATION
The ball falls 20 metres. Rebound heights are 10, 5, 2, 1 and then 0, so it bounces 4 times.
Distance = 20 (first fall) + 2 x (10 + 5 + 2 + 1) = 20 + 36 = 56.
The output is 4 56.
CONSTRAINTS
1 <= h <= 1000000000

*/
#include<stdio.h>
int main()
{
    long long h,count=0,sum=0,o;
    scanf("%lld", &h);
    o=h;
    while(h>0)
    {
        h=h/2;
        sum+=2*h;
        count++;
    }
    printf("%lld %lld", count-1, o+sum);
}