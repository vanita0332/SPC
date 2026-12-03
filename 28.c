/*
input: 10
output: 1+2+3+4+5+6+8+9+10
remove 7 in the process
*/
#include <stdio.h>
int main()
{
    int n, i, j, digit, sum = 0, flag;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        j = i;
        flag = 0;
        for(; j > 0; j = j / 10)
        {
            digit = j % 10;

            if(digit == 7)
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
        {
            sum = sum + i;
        }
    }

    printf("%d", sum);

    return 0;
}