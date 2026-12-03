/*You are given an array of n integers. Find the second-largest DISTINCT element in the array.*/
#include<stdio.h>
int main()
{
    int n,i,second;
    scanf("%d", &n);
    int a[n];
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int max=a[0];
    second=a[0];
    for(i=0; i<n; i++)
    {
       
        if(a[i]>max)
        {
            second =max;
            max=a[i];
        }
        if(a[i] < max && a[i] > second)
        {
            second=a[i];
        }
    }
    printf("largest number is %d\n", max);
    printf("2nd largest number is %d", second);
}
