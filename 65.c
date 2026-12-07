/*
QUESTION-13
Digit Sum Matches the Target
PROBLEM STATEMENT
Given a range a to b and a target s, find how many numbers in the range have a digit sum exactly equal to s, and the smallest such number.
If no number in the range qualifies, the answer is 0 NONE.
INPUT FORMAT
A single line with three integers: a b s
OUTPUT FORMAT
Print the count and the smallest qualifying number, separated by one space.
If there is no qualifying number print 0 NONE.
SAMPLE INPUT
1 100 10
SAMPLE OUTPUT
9 19
OUTPUT EXPLANATION
Between 1 and 100 the numbers whose digits add up to 10 are 19, 28, 37, 46, 55, 64, 73, 82 and 91.
There are 9 of them and the smallest is 19. The number 100 has digit sum 1, so it does not qualify.
The output is 9 19.
CONSTRAINTS
–    1 <= a <= b <= 100000
–    1 <= s <= 60
*/
#include<stdio.h>
int main()
{
    int a,b,s,i,digit,count=0,found=-1;
    scanf("%d %d %d",&a,&b,&s);

    for(i=a;i<=b;i++)
    {
        int sum=0,temp=i;

        for(;temp>0;temp=temp/10)
        {
            digit=temp%10;
            sum=sum+digit;
        }

        if(sum==s)
        {
            count++;
            if(found==-1)
                found=i;
        }
    }

    if(found==-1)
        printf("0 NONE");
    else
        printf("%d %d",count,found);

    return 0;
}