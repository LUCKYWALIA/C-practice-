#include <stdio.h>

int b = 34;// this is a global variable since it is declared outside main()
int ret()
{
    return 47*29;
}

int func1(int b1)
{
    static int myvar = ret();
    printf("The value of myvar is %d\n",myvar);
    myvar++;
  // printf("The value of b inside func1 is %d\n",b);
   // printf("The address of b inside func1 is %d\n", &b);
    return b1 + myvar;
}
int main()
{
    int b = 344;
  //  printf("The address of b inside func1 is %d\n", &b);
    int val = func1(b);
    val = func1(b);
    val = func1(b);
    val = func1(b);
    val = func1(b);
    int *ptr = &val;
   // printf("The value of func1 is %d", val);
    return 0;
}
