#include<stdio.h>
int main()
{
    int, i, j, r, c, first[10][10],second[10][10], sum[10][10];
    printf("enter the number of rows and columns of matrix");
    scanf("%d%d",&r,&c);
    printf("enter the elements of first matrix");
    for(i=0;i<r;i++)
    for(j=0;j<c;j++)
    scanf("%d",&first [i][j]);
    printf("enter the elements of second matrix");
    for(i=0;i<r;i++)
    for(j=0;j<c;j++)
    scanf("%d",&second[i][j]);
    printf("addition of entered matrices\n ");
    for(i=0;i<r;i++){
    for(j=0;j<c;j++){
    sum[i][j]=first[i][j]+second[i][j];
    printf("%d\t"sum[i][j]);
    }
    printf("\n");
    }
    return'o';
}    
    
    
    
