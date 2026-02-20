#include<stdio.h>

int main() {
    int x;
    int *ptr;

    ptr = &x;
    *ptr = 0; // x=0

    printf("x is: %d\n",x); // 0
    printf("*ptr is: %d\n",*ptr); // 0

    *ptr+=5; // *ptr= *ptr + 5 (x=x+5)
    printf("x is: %d\n",x); // 5
    printf("*ptr is: %d\n",*ptr); // 5

    (*ptr)++; // *ptr= *ptr + 1 (x=x+1)
    printf("x is: %d\n",x); // 6
    printf("*ptr is: %d\n",*ptr); // 6
    return 0;
}