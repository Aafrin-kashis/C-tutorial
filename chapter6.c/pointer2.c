#include<stdio.h>

int main () {
    int age=22;
    int *ptr = &age; //for value use '*' and for address use '&'
    int _age = *ptr;

   // value of age.
    printf("%d\n",age);

    // value of age.
    printf("%d\n",*ptr);

    // indirectly value of age.
    printf("%d\n", *(&age));
}