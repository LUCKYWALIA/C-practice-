#include <stdio.h>

int main()
{
    // printf("Hello World\n");
    int marks[2][4] = {{34, 45, 76, 97},{2,3,4,3}};
     

    // for (int i = 0; i < 4; i++)
    //{
    //    printf("Enter the value of %d element of the arry\n",i);
    //    scanf("%d",&marks[i]);
    //}

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 4; j++)

        {
            /* code */

           // printf("the value  of %d, %d element of the array is %d\n", i, j, marks[i][j]);
       printf("%d ",marks[i][j]);
        }
        printf("\n");
    }

    // marks[0]=34;
    // printf("The marks of student 1 is %d\n",marks[0]);
    // marks[0]=4;
    // marks[1]=43;
    // marks[2]=64;
    // marks[3]=76;
    // printf("The marks of the student 1 is %d\n, marks[0]");

    return 0;
}