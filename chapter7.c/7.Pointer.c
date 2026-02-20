#include<stdio.h>

int main () {
    char star='*';
    char *ptr= &star;

    printf("value of ptr= %u\n",ptr);
    
    ptr++; //value of ptr (adress of age) are moved on next 1 byte.
    printf("Value of updated ptr= %u\n",ptr);

    ptr--; //value of ptr (adress of age) are moved on previous 1 byte(1 char).
    printf("Value of updated ptr= %u\n",ptr);
    return 0;

}