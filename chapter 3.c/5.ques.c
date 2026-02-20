#include<stdio.h>
int main()
{
    //WAP to programe if given number a is  natural number
    // natural number:-  1,2,3,4,5..........
    int a;
    printf("enter numbers: \n");
    scanf("%d",&a);

    if(a>0){
        printf("NATURAL NUMBER\n");
    } else{
        printf("NOT NATURAL NUMBER");
    }
    return 0;
}