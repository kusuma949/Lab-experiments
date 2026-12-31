#include<stdio.h>
int sum(int num)
{
  if(num)
  return(num+sum(num-1));
  else
  return'o';
}
int main()
{
 int n;
 printf("enter how many numbers");
 scanf("%d",&n);
 printf("sum of 1st%d natural numbers is %d\n",n,sum(n));
 return 'o';
}