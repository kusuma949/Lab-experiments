#include<stdio.h>
union data
{
  int integer;
  char character;
  float decimal;
};
int main()
{
  union data data;
  printf("enter an integer");
  scanf("%d",data.integer);
  printf("integer=%d\n",data .integer);
  printf("\n enter a character");
  scanf("%c",&data.character);
  printf("character=%c\n",data character);
  printf("\n enter a float value");
  scanf("%f", &data.decimal);
  printf("flooat=%.2f\n",data.decimal);
  printf("\n after reading all members \n");
  printf("integer=%d\n",data.integer);
  printf("character=%c\n",data.character);
  printf("float=%.2f\n",data.decimal);
  return'o';
}
