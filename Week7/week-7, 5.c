#include<stdio.h>
int find maximum (int a, int b,int c);
int find minimum(int a, int b, int c);
int main()
{
   int num1, num2, num3;
   int maximum, minimum;
   printf("enter three number");
   scanf("%d%d%d",&num1,&num2,&num3);
   maximum=findmaximum(num1, num2, num3);
   minimum=findminimum(num1, num2, num3);
   printf("maximum=%d\n",maximum);
   printf("minimum=%d\n",minimum);
   return'o';
}
int find maximum(int a, int b, int c)
{
  if(a>=b&&a>=c) 
        return a;
  else if(b>=a&&b>=c)
        return b;
  else
        return c;
  
}
int find minimum(int a,int b, int c)
{
  if (a<=b&&a<=c)
        return a;
  else if (b<=a&&b<=c)
         return b;
  else
        return c;
}