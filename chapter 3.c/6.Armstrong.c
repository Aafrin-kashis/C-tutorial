#include<stdio.h>

int main() {
    int n,t,original,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    original=n;

    while(n!=0){
        t=n%10; //3,15,5
        sum=sum+(t*t*t); //9,125,1
        n=n/10;  //153,150,15
    }
    if(original==sum){
        printf("Armstrong Number\n");
    } else{
        printf("Not an Armstrong Number\n");
    }
    return 0;
}