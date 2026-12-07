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
LIFTOFF
OUTPUT EXPLANATION
Start at 10 with step 3: 10, 7, 4, 1.
The next value would be -2, which is negative, so the countdown stops.
The output is the line 10 7 4 1 followed by the line LIFTOFF.
CONSTRAINTS
–    0 <= n <= 1000000
–    1 <= s <= 1000000
*/
#include<stdio.h>
int main()
{
    int n,s;
    scanf("%d %d", &n, &s);
    while(n>=0)
    {
        printf("%d", n);
        n=n-s;
        if(n>=0)
        printf(" ");
    }
    printf("\nLIFTOFF");
}