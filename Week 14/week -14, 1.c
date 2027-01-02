#include<stdio.h>
struct student
{
  int rollno, tot;
  char name[25];
  int mark[5];
};
int main() 
{
     struct student s[5];
     int i,n, j;
     printf("enter the number of students");
     scanf("%d",&n);
     printf("\t*students records*\n");
     for(i=0;i<n;i++)
     {
       printf("enter student roll number");
       scanf("%d",&s[i].rollno);
       printf("enter student name");
       scanf("enter student 3 subject marks");
       for(j=0;j<3;j++)
       scanf("%d",&s[i].mark[j]);
     }
     for(i=0;i<n;i++)
     {
        s[i].tot=0;
        for(j=0;j<3;j++)
        s[i].tot=s[i].tot+s[i].mark[j];
     }
     printf("\n\t*students records*\n");
     printf("\t------------------");
     printf("\n===================================");
     for(i=0;i<n;i++)
     {
       printf("\nstudents roll no. -%d",s[i].rollno);
       printf("\nstudents name-%s",s[i].name);
       printf("\nstudents total marks-%d",s[i].tot);
       printf("\nstudents average is -%f",(s[i].tot/3.0));
       printf("\n=======================================");
     }
     return'o';
}