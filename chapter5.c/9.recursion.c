#include<stdio.h>
//Q1.print "Hello Wrold" n times.
void printHW(int count);

int main()  {
    printHW(5); //changable value
    return 0 ;
}

//recursive function
void printHW(int count) {
    if (count == 0) {
        return ;
    }
    printf("Hello World\n");
    printHW(count-1);
}
