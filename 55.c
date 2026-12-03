/*Sum and Product Pair
PROBLEM STATEMENT
Given a sum S and a product P, find the first pair of positive integers (x, y) with x <= y, x + y = S and x x y = P. Pairs are examined with x increasing and, for each x, y increasing.
Use two nested loops. As soon as the pair is found, a flag must be set and both loops must be left with break statements.
INPUT FORMAT
A single line with two integers: S P
OUTPUT FORMAT
Print x and y separated by one space.
If no such pair exists print NOT FOUND.
SAMPLE INPUT
10 21
SAMPLE OUTPUT
3 7
OUTPUT EXPLANATION
The pair (3, 7) has sum 10 and product 21.
Earlier pairs with x = 1 or x = 2 do not give product 21, so the search reaches x = 3, y = 7 and stops.
The output is 3 7.
CONSTRAINTS
–    1 <= S <= 2000
–    1 <= P <= 1000000
*/
#include<stdio.h>
int main()
{
    int s,p,x,y,flag=0;
    scanf("%d %d", &s, &p);
    for(x=1; x<=s/2; x++)
    {
        for(y=x; y<=s-x; y++)
        {
            if(x+y==s && x*y==p)
            {
                flag=1;
                break;
            }
        }
        if(flag==1)
        break;
    }
    if(flag==0)
        printf("NOT FOUND");
    else
        printf("(%d, %d)", x,y);
}