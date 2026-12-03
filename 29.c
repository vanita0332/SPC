/*
QUESTION-16
Rocket Countdown with Step
PROBLEM STATEMENT
A launch controller counts down from n in steps of s. The value n itself is always announced first. After each announcement the counter decreases by s, and the countdown continues for as long as the counter is not negative. When the countdown ends the controller announces LIFTOFF.
Print the announced values on one line, separated by single spaces, and LIFTOFF on the next line.
INPUT FORMAT
A single line with two integers: n s
OUTPUT FORMAT
First line: the announced values separated by single spaces, with no trailing space.
Second line: LIFTOFF
SAMPLE INPUT
10 3
SAMPLE OUTPUT
10 7 4 1
*/
#include<stdio.h>
int main()
{
    int n,s;
    scanf("%d %d", &n, &s);
    int first=1;
    while(n>=0)
    {
        if(first==0)
        {
            printf(" ");
        }
        printf("%d",n);
        first=0;
        n=n-s;
    }
    printf("\nLIFTOFF");
    return 0;
}

