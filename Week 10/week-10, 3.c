#include<stdio.h>
int main(){
  int matrix[10][10];
  int rows, cols, i,j;
  printf("enter the number of rows and columns");
  scanf("%d%d",&rows &columns);
  printf("enter the elements of the matrix\n");
  for(i=0;i<rows;i++){
  for(j=0;j<columns;j++){
  scanf("%d",&matrix[i][j]);
  } }
  printf("\norginal matrix\n");
  for(i=0;i<rows;i++){
  for(j=0;j<columns;j++){
   printf("%d\t",matrix[i][j]); }
   printf("\n");
 }
   transpose(matrix,rows, columns);
   return'o';
   void transpose(int matrix [10][10], int rows, int columns)
   {
     int i, j;
     printf("\n transpose of the matrix\n");
     for(i=0;i<columns;i++){
     
     for(j=0;j<rows;j++)
     {
        printf("%d\t",matrix[j][i]);}
    
        printf("\n");}
}        
        