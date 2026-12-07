/*
QUESTION-19
Marks Summary
PROBLEM STATEMENT
A teacher enters the marks of n students. A student passes with 40 marks or more. Prepare a summary for the class: the number of students who passed, the highest mark, the lowest mark and the average mark.
INPUT FORMAT
The first line contains n, the number of students,
The second line contains n integers, the marks
OUTPUT FORMAT
Print four values separated by single spaces: passed count, highest, lowest, average.
The average must be printed with exactly 2 digits after the decimal point
SAMPLE INPUT
5
78 35 92 40 55
SAMPLE OUTPUT
4 92 35 60.00
OUTPUT EXPLANATION
Marks: 78, 35, 92, 40, 55. The marks that are at least 40 are 78, 92, 40, 55, so 4 students passed
Highest = 92, lowest = 35, sum = 300 and average = 300 / 5 = 60.00.
The output is 4 92 35 60.00.
CONSTRAINTS
- 1<=n<=1000
⁃
0 <= each mark <= 100
*/
#include<stdio.h>
int main()
{
    int n,i,m,count=0,h=0,l=100,s=0;
    float a;
    scanf("%d",&n);
    for(i=1; i<=n;i++)
    {
        scanf("%d", &m);
        if(m>=40)
        count++;
        if(m>h)
        h=m;
        if(l>m)
        l=m;
        s=s+m;
    }
    a=(float)s/n;
    printf("%d %d %d %.2f", count,h,l,a);
}