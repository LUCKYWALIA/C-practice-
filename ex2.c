// maths and science - 1000
// science - 500
// maths - 500

// print the type of gift you are giving to them
// practice krna h y vala code


#include<stdio.h>
int main()
{
  int a;
  printf("how many subjects you have passed\n");
  printf("enter 1 if you have passed sci\n");
  printf("enter 2 if you have passed maths\n");
  printf("enter 3 if you have passed both\n");
  scanf("%d",&a);
  if(a==3)
  {
    printf("Congratulations You won Rs.1000");
    
  }
  else if(a==2||a==1)
  {
    printf("Congratulations You won Rs.500");
    
  }
  else
  {
    printf("Sorry You don't won anithing");
  }
  
}