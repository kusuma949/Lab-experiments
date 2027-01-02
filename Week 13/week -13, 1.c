#include<stdio.h>
#include<stdlib.h>
int main()
{
  int*ptr;
  int limit;
  int i;
  int sum;
  printf("enter size of the array");
  scanf("%d",&limit);
  ptr=(int*)malloc(limit*sizeof(int));
  for(i=0;i<limit;i++) 
  {
   printf("enter element%02d",i+1);
   scanf("%d",(ptr+i));
  }
  printf("\n entered array elements are");
  for(i=0;i<limit;i++)
  {
    printf("%d\t",*(ptr+i));
  }
  sum=0;
  for(i=0;i<limit;i++)
  {
    sum+=*(ptr+i);
  }
  printf("\nsum of array elements is %d",sum);
  free(ptr);
  return'o';
  
}