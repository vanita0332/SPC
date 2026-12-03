/*find duplicate element in array*/
#include<stdio.h>
int main()
{
    int i,n,j,found=0;
    scanf("%d", &n);
    int a[n];
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i=0; i<n; i++)
    {
        for(j=i+1; j<n; j++)
        {
            if(a[i]==a[j])
            {
            printf("Duplicate element: %d\n", a[i]);
            found =1;
            break;
            }
        }
    }
    if(found == 0)
    {
        printf("No duplicates found");
    }
}