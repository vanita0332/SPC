/*Given an array of n integers, rotate the array to the right by k positions.*/
#include<stdio.h>
int main()
{
    int n,i,j,temp,k;
    scanf("%d %d", &n, &k);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    temp=a[n-1];
    for(i=0;i<k;i++)
    {
        
        a[i]=a[i+1];
        a[0]=temp;
        printf("%d ", a[i]);
    }
    
}