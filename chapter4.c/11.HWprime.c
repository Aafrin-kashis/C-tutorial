//Q2.WAP to check if a number is prime or not.
#include<stdio.h>
int main(){
    int n;
    printf("Enter any no: ");
    scanf("%d",&n);


for(int i=2; i<=n-1; i++) {
        if(n%i==0) {
            printf("Not Prime no. \n");
            break;
        } 

        if(i==n-1) {
            printf("Prime number\n");
        }
        
    }
    return 0;
}