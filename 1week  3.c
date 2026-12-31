#include <stdio.h>
int main() 
{
  int i;
  long int k; 
  short int s; 
  unsigned int x;
  float fi;
  char ch;
  double d;
  long double id;
  printf("enter a character");
  scanf("%c",&ch);
  printf("enter an integer");
  scanf("%d",&i);
  printf ("enter an long interger");
  scanf ("%1d",&k);
  printf("enter an short interger");
  scanf("%hd",&s);
  printf("enter an unsigned interger");
  scanf("%u",&x);
  printf("enter a float");
  scanf ("%f", &fi);
  printf("enter a double");
  scanf("%if",&d);
  printf("enter a long double") ;
  scanf ("%if",&id);
  printf("integer is %d\t float is %f\t character is %c double is %if\t long double is %Lf",i,fi,ch,d,id);
  printf("\nlong integer is %1d\t short integer is %hd\t unsigned integer is %u",k,s,x);
  return 'o';
}  
  