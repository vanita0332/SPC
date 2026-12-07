/*
A household's electricity bill is calculated based on daily electricity consumption.
The user enters the units consumed each day.
- Keep accepting daily consumption until the user enters -1.
- Calculate the total units consumed.
- Count the number of days on which consumption exceeded 100 units.
- Calculate the average daily consumption.
*/
#include<stdio.h>
int main()
{
    int u, i,t=0,count=0,a=0;
    scanf("%d",&u);
    while(u!=-1)
    {
    
        t=t+u;
        a++;
        if(u>100)
        count++;
        scanf("%d",&u);
    }
    float average = (float)t/a;
    printf("total = %d\n", t);
    printf("consumption over 100 on %d days\n", count);
    printf("average consumption = %.2f", average);
}