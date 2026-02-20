#include<stdio.h>
int main()
{
    //Q1.Calculate the sum of all numbers between 5 to 50.including 5 & 50.
    int s=0;
    for(int i=5;i<=50;i++){
     s=s+i;
    }
    printf("%d\n",s);
    return 0;
}