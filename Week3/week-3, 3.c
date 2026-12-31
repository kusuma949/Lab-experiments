#include<stdio.h>
#include<math.h>
int main()

{
      
      double a, b, c, area, s;
      printf("enter side a in cm");
      scanf("%if",&a);
      printf("enter side b in cm");
      scanf("%if",&b);
      printf("enter side c in cm");
      scanf("%if",&c);
      s=(a+b+c)/2;
      area=sqrt(s*(s-a)*(s-b)*(s-c));
      printf("the area of triangle using herons formula is %ifvcm square",area);
      


}