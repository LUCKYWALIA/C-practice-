#include<stdio.h>

int main()
{
    int  i , num;
    printf("Enter the number for multiplication table\n");
    scanf("%d",&num);

    printf("the multiplication table of %d\n as followes",num);


    for ( i = 1; i < 11; i++)
    {
        printf("%d * %d =%d\n ",num ,i , num*i );
    }
    

    return 0;
}