#include<stdio.h>
int main()
{
    // Q1.Keep taking numbers as input from user until user enters a number which is multiple of 7
    // jab v user se koi number lena hota hai tab do while loop ka use krna easiy hota hai.
    int n,i=1;
    do
    {
     printf("enter number : ");
     scanf("%d",&n);
     printf("%d\n",n);
    
     if(n%7==0)
      {
        break;
      }
    } while(i<n);  // True condition
  
 printf("multiple by 7 ");
 return 0;
}
// Break nasted loop se v bahar nikal deta h or fir loop ke bahar wali statement print ho jati h.