#include<stdio.h>
#include<stdlib.h>
int main()
{
  char str[100];
  int i;
  int upper=0, lower=0, num=0, special=0;
  printf("please enter the string\n");
  fgets(str, 100,stdin);
  for(i=0;str[i]!='\0';i++){
  if(str[i]>='A' && str[i]<='Z'){
        
        upper++;
  }else if(str[i]>='a'&&str[i]<='Z')
        lower++;
  }else if(str[i]>='1'&& str[i]<='9') 
        num++ ; 
  }
  else{
    special++;
    }
    }
    printf("\n upper case letters: %d",upper);
    printf("\n lower case letters: %d",lower);
    printf("\n number %d",num);
    printf("\nspecial character %d",special);
    return'o';
}