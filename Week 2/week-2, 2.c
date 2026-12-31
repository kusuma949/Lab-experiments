#include<stdio.h>
int main()
{
  float c, f;
  printf("enter the temperature in clesius");
  scanf("%f",&c);
  f=(c*(9.0/5.0))+32;
  printf("temperature in farenheit is %f",f);
  //convert back  to celcius
  c=(f-32)*(5.0/9.0);
  printf ("\n temperature in Celsius is %f",c);
  
}