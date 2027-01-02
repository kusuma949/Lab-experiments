#include<stdio.h>
struct book
{
  int book_id;
  char title[100];
  char author[100];
  float price;
};
int main()
{
  struct book b;
  printf("enter book id");
  scanf("%d",&b.book_id);
  printf("enter book tittle");
  scanf("%[^\n]",b.title);
  printf("enter author name");
  scanf("%[^\n]",b.author);
  printf("enter price");
  scanf("%f",&b.price);
  printf("\n book details \n");
  printf("book id: %d\n",b.book_id);
  printf("title:%\n",b.title);
  printf("author:%s\n",b.author);
  printf("price:%.2f\n",b.price);
  return'o';
}