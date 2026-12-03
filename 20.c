/*Leap years in a range
PROBLEM STATEMENT
A calendar company needs the number of leap years between two years, both years included. A year is a leap year when it is divisible by 400, or when it is divisible by 4 but not by 100.
INPUT FORMAT
A single line with two integers: a b
OUTPUT FORMAT
Print the number of leap years from year a to year b inclusive.
SAMPLE INPUT
1896 1912
SAMPLE OUTPUT
4
OUTPUT EXPLANATION
The years from 1896 to 1912 that are divisible by 4 are 1896, 1900, 1904, 1908, 1912.
1900 is divisible by 100 but not by 400, so it is not a leap year.
The leap years are 1896, 1904, 1908, 1912, so the output is 4.
CONSTRAINTS
–    1 <= a <= b <= 100000
*/
#include<stdio.h>
int main()
{
    int a,b,i,count=0;
    scanf("%d %d", &a, &b);
    for(i=a; i<=b;i++)
    {
        if((i%4 == 0 && i%100!=0)||(i%400==0))
        {
            count++;
        }
    }
    printf("%d", count);
}