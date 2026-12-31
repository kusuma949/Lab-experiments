#include<stdio.h>
float add(float a, float b);
float subtract(float a, float b) ;
float multiply(float a, float b);
float divide(float a, float b);
int main()
{
  int choice;
  float num1,num2,result;
  do
  {
       printf("\n=====MENU-DRIVEN CALCULATOR");
       printf("1.addition\n");
       printf("2.subtraction\n");
       printf("3.multiplication\n");
       printf("4.divison\n");
       printf("5.exit\n");
       printf("enter your choice");
       scanf("%d",&choice);
       if(choice>=1&& choice<=4)
       {
         printf("enter two numbers");
         scanf("%f %f",num1,num2);
       }
       switch(choice)
       {
          case 1:
                  result=add(num1,num2);
                  printf("reault=%.2f\n",result);
                  break;
              case 2:
                      result=subtract(num1,num2);
                      printf("result=%.2f\n",result);
                      break;
              case 3:
                     result=multiply(num1,num2);
                     printf("result=%.2f\n",result);
                     break;
              case 4:
                    if(num2!=0)
                    {
                      result=divide(num1,num2);
                      printf("result=%.2f\n",result);
                    }
                    else
                    {
                      printf("error:division by zero is not allowed \n");
                    }
                    break;
              case 5:
                        printf("exiting the calculator\n");
                        break;   
                        default:
                        printf("invalid choice ! please try again \n");   
                      }
                   }while(choice!=5) ;
                   return'o';
               }
                float add(float a, float b) 
                {
                return a+b;
                } 
                float subtract(float a, float b)
                {
                 return a-b;
                }
                float multiply(float a, float b)
                {
                  return a*b;
                }
                float divide(float a, float b)
                {
                  return a/b ;
                }
       


