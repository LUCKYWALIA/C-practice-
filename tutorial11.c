// agr break n likha ho toh next printf wala bhi print ho jata



#include <stdio.h>

int main()
{
int age, marks ;
printf("Enter your age\n");
scanf("%d",&age);

printf("Enter your marks\n");
scanf("%d",&marks);

switch (age)
{
case 3:
    printf("The age is 3");  
    switch (marks)
    {
    case 45:
        printf("your marks are 45\n");
        break;
    
    default:
    printf("your marks are not 45\n");
        break;
    }   
    break;

case 13:
    printf("The age is 13\n");     
    break;

case 7:
    printf("The age is 7\n");     
    break;

default:
printf("age is not 3,13 or 7\n");

}   
    return 0;
}