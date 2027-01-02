#include<stdio.h>
struct employee
{
  char name [50];
  char department[20];
  float salary;
};
int main()
{
  struct employee emp1={"vishnu","case",90000.0};
  struct employee emp2;
  printf("emp1 detalis\n");
  printf("************\n") ;
  printf("name=%s\ndepartment=%s\nsalary=%f\n",emp1.name,emp.department,emp1.salary);
  emp2=emp1;
  printf("\nemp2 detalis\n");
  printf("************\n");
  printf("name=%s\ndepartment=%s\nsalary=%f\n",emp2.name,emp2.department,emp2.salary);
  return'o';
}