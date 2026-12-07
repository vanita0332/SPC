#include<stdio.h>
int main()
{
    int a[50], visited[50] = {0}, n, i, j, count, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Duplicate elements are: ");
    for (i = 0; i < n; i++)
    {
        if (visited[i])
            continue;
        count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1)
        {
            printf("%d ", a[i]);
            found = 1;
        }
    }
}
