#include<stdio.h>
#include<math.h>
int main()
{
       double p, r, t, ci, amount;
       printf("enter principal amount");
       scanf("%if",&p);
       printf("enter rate of interest");
       scanf("%if",&r);
       printf("enter time");
       scanf("%if",&t);
       amount=p*((pow((1+r/100),t)));
       ci=amount-p;
       printf("the amount interest is %if",ci);

}
