// dynamic memory allocation
// abc pvt ltd. manages employes recordes of the other companies
// Employee can be of any length and it can contain any charcter
// for 3 employess , you have to take employe id as an input and display it on screen.
// store the employe id in a charcter arrray which is allocated dynamically
// you have to create only one charcter array dynamaically
// EXAMPLE
//  employe 1
//  Enter the no of charcters in your id
//  34
//  dynamically alocate the charcter arry.
//  take input from the user

// employe 2
// Enter the no of charcters in your id
// 33
// dynamically alocate the charcter arry.
// take input from the user

// employe 3
// Enter the no of charcters in your id
// 36
// dynamically alocate the charcter arry.
// take input from the user

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int chars, i = 0;
    char *ptr;
    while (i < 3)
    {
        printf("Employee %d: Enter the number of charcters in your employee id is \n",i+1);
        scanf("%d", &chars);
     ptr = (char *)malloc((chars+1)*sizeof(char));
     printf("Enter your Employee id\n");
     scanf("%s",ptr);
     printf("Your employee id is %s\n",ptr);
     free(ptr);
        i = i + 1;
    }

    return 0;
}