#include<stdio.h>
long int multiplynumbers(int n);
int main()
{
  int n;
  printf("enter a positive integer");
  scanf("%d",&n);
  printf("factorial of %d=%id",n,multiplynumbers(n));
  return'o';
}
long int multiplynumbers(int n)
{
  if(n>=1)
  return n* multiplynumbers(n-1);
  else
  return'1';
}