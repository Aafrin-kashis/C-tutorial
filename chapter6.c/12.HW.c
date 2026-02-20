//WAP to print all the letters from A to Z using call by reference
#include<stdio.h>

void Charactor(char *start, char *end);

int main () {
    char start='A';
    char end='Z';
     Charactor(&start, &end);
    return 0;
}

void Charactor(char *start, char *end) {
    char ch;
    for(ch=*start; ch<=*end; ch++) {
        printf("%c ",ch);
    }
    printf("\n");
}