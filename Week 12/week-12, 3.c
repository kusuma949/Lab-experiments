#include<stdio.h>
#include<string.h>
int main()
{
  char str1[200], str2[100];
  printf("enter the first string");
  fgets(str1, sizeof(str1),stdin); 
  str1[strcspn(str1, "\n")]='\0';
  printf("enter the second string");
  fgets(str2, sizeof(str2),stdin); 
  str2[strcspn(str2, "\n")]='\0';
  strcat(str1, str2);
  printf("\nconcatenated string %s\n",str1);
  return'o';
  
  
}