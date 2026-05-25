#include<stdio.h>
#include"tutorial54.c"
#define PI 3.14
#define square(r) r*r

 int main()
 {
    int var = PI;
    int r = 4
    int * ptr = functionDangling();
    printf("The value of PI is %f\n",var);
   printf("The area of this circle is %f\n",square(r));
    return 0;
 }
 