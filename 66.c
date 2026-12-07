/*
QUESTION-14
Strong Numbers in a Range
PROBLEM STATEMENT
A strong number is a number that equals the sum of the factorials of its digits. For example 145 is strong because 1! + 4! + 5! = 1 + 24 + 120 = 145.
Find all strong numbers between a and b, both included. Compute each digit factorial with a loop; arrays are not allowed.
INPUT FORMAT
A single line with two integers: a b
OUTPUT FORMAT
First line: the number of strong numbers in the range.
Second line: the strong numbers in increasing order separated by single spaces. Print the second line only when the count is greater than 0.
SAMPLE INPUT
1 200
SAMPLE OUTPUT
3
1 2 145
OUTPUT EXPLANATION
1 = 1! and 2 = 2! are strong. 145 = 1! + 4! + 5! is strong.
No other number up to 200 satisfies the rule, so there are 3 strong numbers.
The output is 3 on the first line and 1 2 145 on the second line.
CONSTRAINTS
–    1 <= a <= b <= 100000
*/
#include<stdio.h>
int main()
{
    int a,b,i,digit,j,count=0;
    scanf("%d %d", &a, &b);
    for(i=a;i<=b;i++)
    {
        int temp=i,sum=0,old=temp;
        for(; temp>0; temp=temp/10)
        {
            int f=1, digit=temp%10;
            for(j=1;j<=digit;j++)
            {
                f=f*j;
            }
            sum=sum+f;
        }
        if(sum==old)
        {
            count++;
        }
    }
    printf("%d\n",count);
    for(i=a;i<=b;i++)
    {
        int temp=i,sum=0,old=temp;
        for(; temp>0; temp=temp/10)
        {
            int f=1, digit=temp%10;
            for(j=1;j<=digit;j++)
            {
                f=f*j;
            }
            sum=sum+f;
        }
        if(sum==old)
        {
            {
                count++;
                printf("%d ", sum);
            }
        }
    }
}