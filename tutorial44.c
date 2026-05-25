#include <stdio.h>
/* n=3  
You manage a travel agency you want your n drivers to input their following details:
1.Name 
2.Driving License No 
3.Route
4.kms 

your program should be able to take n as input (or you can take n=3 for simplicity) and your driver 
will start inputing thier details one by one.

Your program should print details of the drivers in a beautiful fashion.
user structres.
*/
struct Driver
{
   char name[34];
   char dlno[45];
   char route[47];
   int kms;
};
int main()
{
    struct Driver d1,d2,d3;
    printf("Enter the details of the driver no 1\n");
    printf("Enter the name of  first driver\n");
scanf("%s",&d1.name);
printf("Enter the dlno of first driver\n");
scanf("%s",&d1.dlno);
printf("Enter the route of the first driver\n");
scanf("%s",&d1.route);
printf("Enter the kms of the first driver\n");
scanf("%d",&d1.kms);



 printf("Enter the details of the driver no 2\n");
    printf("Enter the name of  second driver\n");
scanf("%s",&d2.name);
printf("Enter the dlno of second driver\n");
scanf("%s",&d2.dlno);
printf("Enter the route of the second driver\n");
scanf("%s",&d2.route);
printf("Enter the kms of the second driver\n");
scanf("%d",&d2.kms);


 printf("Enter the details of the driver no 3\n");
    printf("Enter the name of  third driver\n");
scanf("%s",&d3.name);
printf("Enter the dlno of third driver\n");
scanf("%s",&d3.dlno);
printf("Enter the route of the third driver\n");
scanf("%s",&d3.route);
printf("Enter the kms of the third driver\n");
scanf("%d",&d3.kms);

printf("*********Printing information of these drivers*****\n");
printf("For driver no1:\n name is %s",d1.name);
printf("dl number is %s\n",d1.dlno);
printf("route is %s\n",d1.route);
printf("kms is %d\n",d1.kms);


printf("For driver no2:\n name is %s",d2.name);
printf("dl number is %s\n",d2.dlno);
printf("route is %s\n",d2.route);
printf("kms is %d\n",d2.kms);


printf("For driver no3:\n name is %s",d3.name);
printf("dl number is %s\n",d3.dlno);
printf("route is %s\n",d3.route);
printf("kms is %d\n",d3.kms);

    return 0;
}
