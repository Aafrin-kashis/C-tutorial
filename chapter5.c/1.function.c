#include<stdio.h>
//declearation/prototype
void printHello();

int main() {
    printHello(); //function call
    printHello();
    printHello();
    return 0;
}

//function definition
void printHello(){
    printf("Hello!\n");
    printf("my name is AAFRIN\n");
}