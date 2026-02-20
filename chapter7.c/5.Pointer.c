#include<stdio.h>

int main () {
    int age=22;
    int *ptr= &age;

    printf("value of ptr= %u\n",ptr);
    
    ptr++; //value of ptr (adress of age) are moved on next 4 byte.
    printf("Value of updated ptr= %u\n",ptr);

    ptr--; //value of ptr (adress of age) are moved on previous 4 byte(1 integer).
    printf("Value of updated ptr= %u\n",ptr);
    return 0;

}