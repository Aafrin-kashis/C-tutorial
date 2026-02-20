#include<stdio.h>
int main()
{
    // when even number "print even number" then odd break and "print odd number".
    int n;
    do
    {
     printf("enter number : ");
     scanf("%d",&n);
     printf("%d\n",n);
    
     if(n%2!=0)
      {
        break;
      }
    } while(1);  // True condition
  
 printf("odd number");
 return 0;
}