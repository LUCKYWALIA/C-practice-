// #include<stdio.h>
// #include<string.h>

// int main()
// {
//     char s1[]= "lucky";
//     char s2[]= "walia";
//     char s3[54];
//     printf("The strcmp for s1, s2 returned %d\n", strcmp(s1,s2));
//    // puts(strcat(s1,s2));
// //    printf("The length of s1 is %d\n",strlen(s1));
// //    printf("The length of s2 is %d\n",strlen(s2));
// //    printf("The reversed string s1 is %d\n"); 
// //    puts(strrev(s1));
// //    printf("The reversed string s2 is %d\n"); 
// //    puts(strrev(s2));

// //    strcpy(s3 ,strcat(s1,s2));
// //  puts(s3);
// // allow userr to enter two strings and then concatenate them by saying that str1 is a friend of str2

//     return 0;
// }

#include <stdio.h>
#include <string.h>

int main()
{
    char s1[20];
    char s2[20];
    printf("Enter name of 1st person:\n");
    gets(s1);
    printf("Enter name of 2nd person:\n");
    gets(s2);

    char s3[]=" is a friend of ";

    printf("%s",strcat(s1,strcat(s3,s2)));

    return 0;
}