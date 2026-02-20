#include<stdio.h>

int main () {
    // float price =100.00;
    // float *ptr = &price;
    // float **pptr = &ptr;

    int i=5;
    int *ptr=&i;
    int **pptr=&ptr;

    printf("value of i= %d",**pptr);
    return 0;
}