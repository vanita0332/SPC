/*
Check Armstrong and Perfect numbers using the function.
*/
#include<stdio.h>
#include<math.h>

void armstrong(int n)
{
    int i, sum=0,digit,old,count=0,j;
    old=n;
    j=n;
     for(;j>0;j=j/10)
    {
        count++;
    }

    for (; n>0; n=n/10)
    {
        digit = n%10;
        sum=sum+pow(digit,count);
    }
    if (old==sum)
    printf("armstrong");
    else
    printf("not armstrong");
}

void perfect(int n)
{
    int j, sums=0,olds;
    olds=n;
    for(j=1; j<n; j++)
    {
        if(n%j==0)
        sums=sums+j;
    }
    if (olds==sums)
    printf("\nperfect number");
    else
    printf("\nnot perfect number");

}

int main()
{
    int n;
    scanf("%d", &n);
    armstrong(n);
    perfect(n);
    return 0;
}
