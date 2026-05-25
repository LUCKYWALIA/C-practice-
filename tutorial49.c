#include<stdio.h>

int myfunc(int a , int b)
    {
    // auto int myvar;
      static int myvar;
      myvar++;
      printf("The myvar is %d\n",myvar);
       //myvar = a+b;
        return myvar;
    }
int main()
{
    // declartion - telling the compiler about the variable no space resreve.
    // defination - declartion with space reservation.
 
register myvar = myfunc(3,5);
 myvar = myfunc(3,5);
 myvar = myfunc(3,5);
 myvar = myfunc(3, 5);

// printf("The myvar is %d\n",myvar);

    return 0;
}
