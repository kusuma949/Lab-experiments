#include<stdio.h>
#include<stdlib.h>
void reverse without builtin(char str[])
{
  int i, length=0;
  char temp;
  while (str[length]!='\0')
  {
    length++;
  }  
  for(i=0;i<length/2;i++)
  {
     temp=str[i];
     str[i]=str[length-i-1];
     str[length-i-1]=temp;
  }  }
  int main()
  {
  char str1[100], str2[100];
  int i,length;
  printf("enter a string");
  fgets(str1, sizeof(str1),stdin);
  str1[strcspn(str1, "\n")]='\0';
  strcpy(str2, str1);
  length=strlen(str1);
  printf("\n reverse using built -in string function\n");
  for(i=length-1;i>=0;i--)
  {
     printf("%c",str[i]);
   }
    reverse without builtin (str2);
    printf("\n\n reverse without using built-in string functions\n");
    printf("%s\n",str2);
    return'o';
}    