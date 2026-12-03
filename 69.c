#include <stdio.h>
int main()
{ 
    int n, i ,sum =0;
    printf("Enter the  number till which you want the sum: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++)
    {
       sum=sum+i;
    }
    printf("%d", sum);
    return 0;
}
