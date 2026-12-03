/*
Two prime numbers are called twin primes if their difference is exactly 2.
Write a C program to print all twin prime pairs between 1 and n.
*/
#include <stdio.h>

int main()
{
    int n, i, j, k, count1, count2;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 2; i <= n-2; i++)
    {
        j = i + 2;
        count1 = 0;
        count2 = 0;

        for(k = 1; k <= i; k++)
        {
            if(i % k == 0)
                count1++;
        }

        // Check whether j is prime
        for(k = 1; k <= j; k++)
        {
            if(j % k == 0)
                count2++;
        }

        // Check both numbers
        if(count1 == 2 && count2 == 2)
            printf("(%d, %d)\n", i, j);
    }

    return 0;
}