#include<stdio.h>
#define pi 3.14159
#define CIRCLE_AREA(r)(pi*(r)*(r))
#define RECTANGLE_PERIMETER (1,b)(2*((1)+(b)))
int main()
{
   float radius, length, breadth;
   float area, perimeter;
   printf("enter the radius of the circle");
   scanf("%f",&radius);
   printf("enter the length of the rectangle");
   scanf("%f",&length);
   printf("enter the breadth of the rectangle");
   scanf("%f",&breadth);
   area=CIRCLE_AREA(radius);
   perimeter=RECTANGLE_PERIMETER(length, breadth);
   printf("\n area of the cicle =%.2f\n",area);
   printf("perimeter of the rectangle=%.2f\n",perimeter);
   return 'o';
}