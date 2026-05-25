#include<stdio.h>

void printStr(char str[])
{
     int i=0;
     while (str[i]!='\0')
     {
       printf("%c",str[i]);
       i++;
     }

}
int main()
{
   // char str[]= {'l','u','c','k','y','\0'};
   // char str[6] ="lucky";
   char str[34];
   gets(str);
   // printStr(str); 
   printf("Using printf %s",str);
   printf("using puts :\n");
   puts(str);
    return 0;
}
