#include<stdio.h>
//Q1.table of n numbers.
void printTable(int n); //Parameter declaration

int main(){
    int x;
    printf("enter number : ");
    scanf("%d",&x);

    printTable(x); //argument /actual parameter

    return 0;
}

void printTable(int n) { //parameter/ formal parameter
    for(int i=1;i<=10;i++){
        printf("%d\n",i*n);
    }
}