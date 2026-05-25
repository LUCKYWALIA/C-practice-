#include<stdio.h>
#include<stdlib.h>

int sum =34;
int functionDangling()
{
    int a , b ,sum2;
    a = 34;
    b = 364;
    sum = a+b;
    return &sum;
}
int main2()
{
    //case 1 : de allocation of a memory block
    int *ptr= (int *) mallaoc(7* sizeof(int));
    ptr[0] = 34;
    ptr[2] = 64;
    ptr[3] = 5;
    free(ptr); // ptr is now a dangling pointer.
  
    //case 2 : Function returning local variable address
int * dangPtr = functionDangling(); // ptr is now a dangling pointer.

int * danglingPtr3;
//case 3 ; if a variable goes out of scope
{ 
    int a = 12;
    danglingPtr3 = &a;
}
// here variable a goes out of scope which means danlingptr3 is pointing to a location which is free and hence dangling ptr3
// is a dangling pointer.
    return 0;
}
