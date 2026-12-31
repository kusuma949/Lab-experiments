#include <stdio.h>
#include<math.h>
int main()
{
  float a, b, c;
  float d, root 1,root 2;
  printf("enter a, b and c of quadratic");
  scanf("%f %f %f",&a,&b,&c);
  if(d<0)
   {
      printf("roots are complex number \n");
      printf("roots of quadratic equation are");
      printf("%.3f% + .3fi",-b/(2*a),sqrt(-d)/(2*a));
      printf(",%.3f% +.3fi",-b/(2*a),-sqrt(-d)/(2*a));
      return'o';
   }
   else if(d==0)
   {
     printf("both roots are equal \n");
     root 1=-b/(2*a);
     printf("root of quadratic equation is %.3f",root 1);
     return'o';
   } 
   else
   {
       printf("roots are real number \n");
       root 1=(-b+sqrt(d))/(2*a);
       root 2=(-b-sqrt(d))/(2*a);
       printf("roots of quadratic equation are %.3f,%.3f",root 1,root  2);
   }
      return'o';
}   
   
   
   
