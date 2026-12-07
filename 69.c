/*
QUESTION-17
Pascal Triangle
PROBLEM STATEMENT
Pascal's triangle starts with a single 1. Every entry is the sum of the two entries above it, and the edges are all 1. The entries of row r 
(counting from 0) are the binomial coefficients C(r, 0), C(r, 1), ..., C(r, r). Print the first n rows. Arrays are not allowed; use the relation 
C(r, j + 1) = C(r, j) x (r - j) / (j + 1) to move along a row. Numbers in a row are separated by a single space.
INPUT FORMAT
A single integer: n
OUTPUT FORMAT
Print n lines. Line r (starting from 1) contains the r entries of that row separated by single spaces.
SAMPLE INPUT
5
SAMPLE OUTPUT
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
OUTPUT EXPLANATION
Row 1 is 1. Row 2 is 1 1. Row 3 is 1 2 1. Row 4 is 1 3 3 1. Row 5 is 1 4 6 4 1.
In row 5 the middle entry 6 comes from 1 x 4 / 1 = 4, then 4 x 3 / 2 = 6, then 6 x 2 / 3 = 4, then 4 x 1 / 4 = 1.
The output is the five rows listed above.
CONSTRAINTS
–    1 <= n <= 15
*/
#include<stdio.h>
int main()
{
    int n,r,j;
    scanf("%d",&n);
    for(r=1;r<=n;r++)
    {
        int num=1;
        for(j=1;j<=r;j++)
        {
            printf("%d ",num);
            num=num*(r-j)/j;
        }
            printf("\n");
    }
}