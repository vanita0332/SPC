/*
A teacher takes attendance for 5 students over 3 days.

1. Takes attendance for each student on each day.
2. Input 1 if present and 0 if absent.
3. Calculates the total days each student was present.
4. Displays the attendance count of all 5 students.
5. Displays how many students had perfect attendance (present all 3 days).
*/
#include<stdio.h>
int main()
{
    int i,j,n,present,perfect=0;
    for(i=1;i<=5;i++)
    {
        int present=0;
        for(j=1;j<=3;j++)
        {
            scanf("%d",&n);
            if(n==1)
            present++;
        }
        printf("student %d: %d days\n", i,present);
        if (present==3)
        perfect++;
    }
    
    printf("Perfect attendance: %d students", perfect);
}