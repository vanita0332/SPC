#include<stdio.h>
struct distance{
int feet;
int inch;
};
int main(){
struct distance d1={5,8},d2={3,9},sum;
sum.feet=d1.feet+d2.feet;
sum.inch=d1.inch+d2.inch;
if(sum.inch>=12){
sum.feet+=sum.inch/12;
sum.inch%=12;
}
printf("First distance: %d feet %d inches\n",d1.feet,d1.inch);
printf("Second distance: %d feet %d inches\n",d2.feet,d2.inch);
printf("Total distance: %d feet %d inches",sum.feet,sum.inch);
return 0;
}