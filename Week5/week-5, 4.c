#include<stdio.h>
int main()
{
  int operand1, operand2, result=0;
  char operator;
  printf("enter operator");
  scanf("%c",&operator);
  printf("enter two operand ");
  scanf("%d%d",&operand1,&operand2);
    switch(operator)
    {
       case'+':result=operand1+ operand2;
       break;
       case'-':result=operand1- operand2;
       break;
       case'/':result=operand1/ operand2;
       break;
       case'*':result=operand1* operand2;
       break;
       case'%':result=operand1% operand2;
       break;
       default:printf("wrong operator");
       
    }
    if(result)
          printf("result=%d\n",result);
        return'o' ;
}         
