/*find max and min element from array*/
#include<stdio.h>
int main()
{
    int i,n,max, min;
    scanf("%d", &n);
    int a[n];
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    max = a[0];
    min = a[0];

    for(i=0; i<n;i++)
    {
        if (max>a[i])
        max=a[i];
    }
    for(i=0; i<n; i++)
    {
        if (min<a[i])
        min=a[i];
    }
    printf("max = %d\n", max);
    printf("min = %d", min);
}