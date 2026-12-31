// find sum and average of 3 number
#include<stdio.h>
int main ()
{
   int a, b, c, sum;
   float avg;
   printf("enter a");
   scanf("%d",&a);
   printf("enter b");
   scanf("%d",&b);
   printf("enter c");
   scanf("%d",&c);
   sum=a+b+c;
   printf("the sum of %d,%d and,%d is %d",a,b,c,sum);
   avg=(float)sum/3;
   printf("\n the average is %f",avg);
   return 'o';
}