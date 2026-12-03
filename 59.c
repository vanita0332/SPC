/*multiplication of matrices*/
#include<stdio.h>
int main()
{
    int m,n,i,j;
    scanf("%d %d", &m, &n);
    int a[m][n], b[m][n], c[m][n];
    for(i=0; i<m; i++)
    {
        for(j=0; j<n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(i=0; i<m; i++)
    {
        for(j=0; j<n; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i=0; i<m; i++)
    {
        for(j=0; j<n; j++)
        {
            c[i][j]=0;
            int k;
            for(k = 0; k < n; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", c[i][j]);
        }

        printf("\n");
    }
}