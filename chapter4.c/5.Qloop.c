#include<stdio.h>
// Q1.Print table of n number 
//for loop
int main ()
{
    int n;
    printf("enter number : ");
    scanf("%d",&n);

    
    for(int i=1;i<=10;i++){
       
       printf("%d\n",n*i);
       
    }
  //Q2.Print reverse of the table for a number n.
  for(int i=10;i>=1;i--){
    printf("%d\n",i*n);
  }  
    return 0;
}