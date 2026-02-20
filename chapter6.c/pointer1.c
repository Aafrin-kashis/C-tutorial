#include<stdio.h>

int main () {
    int age=22;
    int *ptr=&age;
    
   
    //Address of age.
    printf("%p\n",&age);  //hexadecimal value(%p)
    printf("%u\n",&age);  //integer value(%u)
   
    //value of pointer.(indirectly address of age)
    printf("%u\n", ptr);

    //address of pointer.
    printf("%u", &ptr);
    return 0;
}