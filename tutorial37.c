#include<stdio.h>
#include<string.h>
struct Student
{
    int id;
    int marks;
  char fav_char;
  char name[34];
};  

int main()
{
    struct Student lucky, walia, dhruv;
    lucky.id =1;
    walia.id =2;
    dhruv.id =3;
    lucky.marks =424;
     walia.marks =404;
    dhruv.marks =414;
    lucky.fav_char ='w';
    walia.fav_char ='w';
    dhruv.fav_char ='w';
    strcpy(lucky.name,"lucky walia");
printf("lucky got %d marks\n",lucky.marks);
printf("lucky full name is %s\n",lucky.name);

    return 0;
}
