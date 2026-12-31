#include<stdio.h>
#include<math.h>
int main()
{
     
     double u, t, a, d;
     printf("enter initial velocity u");
     scanf("%if",&u);
     printf("enter displacement time t");
     scanf("%if",&t) ;
     printf("enter acceleration a");
     scanf("%if",&a);
     d=(u*t)+(0.5*a*t*t) ;
     printf("the distance is%if",d);
     
     

}