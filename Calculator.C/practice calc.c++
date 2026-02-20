#include<stdio.h>

int main()
{
    int a,b,choice;
    printf("enter two numbers : ");
    scanf("%d%d",&a,&b);
    printf("1.Add\n 2.sub\n 3.mul\n 4.div\n");
    printf("choose any one");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        /* add */
        printf("sum is  :%d"  , a+b );
        break;
    case 2 :
        /* sub */
        printf("sub is : %d"  , a-b );
        break;
    case 3 :
        /* mul */
        printf("mul is  :%d " , a*b );
        break;
    case 4 :
        /* div */
        if(b!=0)
         printf("div is  :%d " , a/b );
        else ("error,division by zero is not allowed "); 
        break;        
    default:
     printf("error, your choice is not valid");
        break;
    }
}