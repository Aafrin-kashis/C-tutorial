#include<stdio.h>
int main ()
{
   //Q1.Print all numbers from 1 to 10 except for 6.
    for(int i=1;i<=10;i++){
        if(i==6){
            continue;
        }
        printf("%d\n",i);
    }
   //Q2.Print all the odd numbers from 5 to 50.
    for (int i=5;i<=50;i++){
        if(i%2==0){
            continue;
        }
        printf("%d\n",i);
    }
    // same ques diffrent solution
    for(int i=5;i<=50;i++){
        if(i%2!=0){
         printf("%d\n",i);
        }
    
    }
    //Q3.Print the factorial of a n number.
    //only for short numbers because int can not store large number.
    int n;
    printf("enter number: \n");
    scanf("%d",&n);

    int fact=1;
    for(int i=1;i<=n;i++){
      fact=fact*i;
    }
    printf("Final factorial %d\n",fact);
    return 0;
}