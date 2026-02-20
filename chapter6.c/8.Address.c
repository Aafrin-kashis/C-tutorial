#include<stdio.h>
//call by refrence using pointer
void printAddress(int *n);

int main () {
    int n=10;
    printAddress(&n);

    printf("Address of n in main= %u\n",&n);
    return 0;
}   

void printAddress(int *n) {
    printf("Address of n in printAddress= %u\n",n);
}