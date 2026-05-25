#include<stdio.h>
//#include<stdlib.h>

int main()
{
     FILE *ptr = NULL;
    char string[64]="This content was produced by tutorial 64.c";
    /*Reading a file*/ 
    // ptr = fopen("myfile.txt","r");
    // fscanf(ptr,"%s",string);
    // printf("The content of this file has %s\n",string);
   
    /*writing a file*/ 
   ptr = fopen("myfile.txt","w");
   fprintf(ptr,"%s",string);
   
    return 0;
}
