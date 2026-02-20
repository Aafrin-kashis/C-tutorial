#include<stdio.h>

int main () {
    float price=100.00;
    float *ptr= &price;

    printf("value of ptr= %u\n",ptr);
    
    ptr++; //value of ptr (adress of age) are moved on next 4 byte.
    printf("Value of updated ptr= %u\n",ptr);

    ptr--; //value of ptr (adress of age) are moved on previous 4 byte(1 float).
    printf("Value of updated ptr= %u\n",ptr);
    return 0;

}