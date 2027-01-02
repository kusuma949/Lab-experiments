#include<stdio.h>
#include<stdlib.h>
struct student
{
  roll rno;
  char surname[20];
  chat name[20];
};
int main()
{
  FILE*fp;
  fp=fopen("s1.dat","wb+");
  if(fp==NULL){
     fprintf(stderr, "\nfile creation error\n");
     return -1;
    }
    struct student s1={509,"A.","seenu"}, s2;
    fwrite(&s1, sizeof(s1),1fp);
    rewind(fp);
    fread(&s2, sizeof(s2),1,fp);
    printf("rno=%d\nname=%s%s",s2.rno,s2.surname,s2.name);
    fclose(fp);
    return'o';
}    
