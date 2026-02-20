#include<stdio.h>
int main()
{
  // WAP to print sum of n natural number
    int n;
    printf("enter the value of n: ");
    scanf("%d",&n);
    
    // //while loop
    //  int i=1,sum=0;
    //  while(i<=n){
    //  sum=(sum+i); 
    //  i++;   
    // }
    //   printf("%d\n",sum);
    //for loop
      int sum=0;
    for(int i=1;i<=n;i++){
       sum=sum+i;
    }
     printf("sum is %d\n",sum);
    // reverse sum of n 
    
    for(int j=n;j>=1;j--){
      printf("%d\n",j);
      sum=sum+j;
    }
    printf("revers sum is : %d",sum);
    
    return 0;
}