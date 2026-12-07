
#include<stdio.h>
int main()
{
    int n,i,sum=0,max,min;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter marks:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    max=a[0];
    min=a[0];

    for(i=0; i<n; i++)
    {
        sum=sum+a[i];

        if(a[i]>max)
        {
            max=a[i];
        }

        if(a[i]<min)
        {
            min=a[i];
        }
    }

    avg=(float)sum/n;

    printf("Total Marks: %d\n", sum);
    printf("Average Marks: %.2f\n", avg);
    printf("Highest Marks: %d\n", max);
    printf("Lowest Marks: %d\n", min);

    return 0;
}
