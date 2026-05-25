#include<stdio.h>
#include<stdlib.h>
int sum(int a, int b)
{
    return a + b;
}


void greet()
{
    printf("Hello world my user good morning%d\n");
}
int main()
{
    printf("The sum of 1 and 2 is %d\n", sum(1,2));// testing the function
   int (*fPtr) (int,int); // Creating a function pointer
fPtr = &sum;  // Derafrancing a function pointer
int d =(*fPtr)(4,6);// Derafrancing a function pointer
printf("The value of d is %d\n",d);
    return 0;
}
