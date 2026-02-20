#include<stdio.h>
int main ()
{
    //WAP to divisable by 2 all numbers.
    /* int x;
    printf("enter the value of x \n");
    scanf("%d",&x);
    
    printf("%d\n",x%2==0); //if print is "0"  it is not divisible by 2 & if print is "1" it is divisible by 2
    
   // declear odd and even number. 
    int a;
    printf("enter the value of a \n");
    scanf("%d",&a);

    if (a %2==0 )            
    printf("even");
    else
    printf("odd"); 
    //print 1 (true) or 0 (false) for the following statement.
    // a). if it's sunday & it's snowing. 
     
    int isSunday;
    int isSnowing;
    printf("enter the value of isSunday and isSnowing\n");
    scanf("%d%d",&isSunday,&isSnowing);
    
    printf("%d",isSunday && isSnowing); 

    // b). if it's monday or it's raining.

    int isMonday, isRaining;
    printf(" enter the value of isMonday and isRaining\n");
    scanf("%d%d",&isMonday,&isRaining);

    printf("%d",isMonday || isRaining );  */

    // if a number is greater then 9 & less then 100. > true 

    int x ;
    printf("enter the value of x \n");
    scanf("%d",&x);
    printf("%d", x>9 && x<100); //condition for two digit numbers.
    return 0;
}