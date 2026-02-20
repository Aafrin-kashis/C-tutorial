#include<stdio.h> //Q1.Write 2 functions-one to print "Hello" & second to print "Good Bye".
//declearation/prototype
void printHello();
void printGoodBye();

int main(){
    printHello(); //function call
    printGoodBye();
    printHello();
    return 0;
}

//function definition

void printHello (){
    printf("Hello!\n");
}

void printGoodBye(){
    printf("Good Bye\n");
}