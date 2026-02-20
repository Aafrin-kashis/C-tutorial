#include<stdio.h>
int main()
{
    // int i=1,n;
    // while(i<=5){
    //     printf("Hello World\n");
    //     i++;
    // }
   //Q1. WAP to print 0-n 
   int n;
   printf("Enter number: ");
   scanf("%d",&n);

   int j=0 ;
    while(j<=n){
        printf("%d\n",j);
        j++;
    }
    return 0 ;
}