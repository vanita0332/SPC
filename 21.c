/*
Q-4
Smallest Number Divisible by 1 to N
PROBLEM STATEMENT
Find the smallest positive integer that is divisible by every number from 1 to N.
Write the search as an endless for(;;) loop that tries 1, 2, 3, ... and breaks out as soon as the candidate is divisible by all of 1..N. A nested loop checks the divisibility of one candidate.
INPUT FORMAT
A single integer: N
OUTPUT FORMAT
Print the smallest positive integer divisible by each of 1, 2, ..., N.
SAMPLE INPUT
10
SAMPLE OUTPUT
2520
OUTPUT EXPLANATION
For N = 10 the answer must be divisible by 2, 3, 4, 5, 7, 8 and 9 among others.
The candidate 2520 = 2^3 x 3^2 x 5 x 7 is the first number that passes every check, and nothing smaller does.
The output is 2520.
CONSTRAINTS
–    1 <= N <= 16
*/

#include<stdio.h>
int main()
{
    int n,i=1,j,flag;
    scanf("%d", &n);

    for(;;)
    {
        flag=1;

        for(j=1; j<=n; j++)
        {
            if(i%j!=0)
            {
                flag=0;
                break;
            }
        }

        if(flag==1)
        {
            printf("%d",i);
            break;
        }
        else
        {
            i++;
        }
    }

    return 0;
}
