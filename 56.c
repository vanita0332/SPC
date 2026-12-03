/*
Knockout Tournment
PROBLEM STATEMENT
A knockout tournament starts with n teams. In every round the remaining teams are paired and each pair plays one match; the 
winner moves on. If the number of teams is odd, one team gets a bye and moves to the next round without playing.
Find the number of rounds needed to decide a champion and the total number of matches played.
INPUT FORMAT
A single integer: n
OUTPUT FORMAT
Print the number of rounds and the total number of matches, separated by one space.
SAMPLE INPUT
13
SAMPLE OUTPUT
4 12
OUTPUT EXPLANATION
13 teams: round 1 has 6 matches and 7 teams remain (6 winners plus the bye).
Round 2 has 3 matches and 4 teams remain, round 3 has 2 matches and 2 teams remain, round 4 has 1 match and 1 team remains.
There are 4 rounds and 6 + 3 + 2 + 1 = 12 matches, so the output is 4 12.
CONSTRAINTS
–    1 <= n <= 1000000000
*/
#include<stdio.h>
int main()
{
    int n,i,matches=0,round=0;
    scanf("%d", &n);

    for(i=1; n>1; i++)
    {
        if(n%2 != 0)
        {
            matches = matches + n/2;
            n = (n/2) + 1;
            round++;
        }
        else
        {
            matches = matches + n/2;
            n = n/2;
            round++;
        }
    }

    printf("%d %d", round, matches);
}