#include<stdio.h>
int main()
{
   int i, j;
   printf("enter value of i");
   scanf("%d",&i);
   j=(i++)+(++i);
   printf("(i++)+(++i)=%d",j);
   printf("\ni=%d",i);
   return'o';
}   

