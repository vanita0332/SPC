#include <stdio.h>
void prime(int low, int high)
{
    int i, j, count;
    for (i = low; i <= high; i++)
    {
        count = 0;
        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
            count++;
        }
        if (count == 2)
        printf("%d ", i);
    }
}

int main()
{
    int low, high;
    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers are: ");
    prime(low, high);
    return 0;
}

