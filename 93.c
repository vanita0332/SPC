#include<stdio.h>
struct student{
int roll;
char name[50];
float marks;
};
int main(){
int n,i;
printf("Enter number of students: ");
scanf("%d",&n);
struct student s[n];
for(i=0;i<n;i++){
printf("Enter roll number: ");
scanf("%d",&s[i].roll);
printf("Enter name: ");
scanf("%s",s[i].name);
printf("Enter marks: ");
scanf("%f",&s[i].marks);
}
printf("\nStudent Details:\n");
for(i=0;i<n;i++){
printf("\nStudent %d\n",i+1);
printf("Roll Number: %d\n",s[i].roll);
printf("Name: %s\n",s[i].name);
printf("Marks: %.2f\n",s[i].marks);
}
return 0;
}