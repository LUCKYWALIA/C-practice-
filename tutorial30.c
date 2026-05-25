/*Take input from the user and ask user to chose 0 for trinagular star pattern
  and 1 for inverted star pattern
then print pattern accordingly

*
**
***
****   triangular stsr pattern

****
***
**
*    inverted triangular star pattern

 */
#include<stdio.h>


void starPattern(int rows)
{
for (int i = 0; i < rows; i++)
{
    for (int j = 0; j <= i; j++)
    {
        printf("*");
    }
    
printf("\n");
}

}
void reverseStarPattern(int rows)
{
for (int i = 0; i < rows; i++)
{
    for (int j = 0; j <= rows-i-1; j++)
    {
        printf("*");
    }
    
printf("\n");
}

}

int main()
{
  int rows , type;
  printf("Enter 0 for star pattern and 1 for reverse star pattern");
 scanf("%d",&type);
  printf("How many rows do you wamt?\n");
  scanf("%d",&rows);
  switch (type)
  {
  case 0:
    starPattern(rows);
    break;
  case 1:
reverseStarPattern(rows); 
    break;
  default:
  printf("error choose again\n");
    break;
  }
    return 0;
}