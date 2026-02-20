#include<stdio.h>
int main()
{
    //1.For loop
    /*syntax- for(initialisation;condition;increment/decreament){
             //do somthing
              }   */
    int i;
    for(i=1;i<=10;i++){
        printf("Hello world\n");
    }
    for(i=1;i<=100;i++){
        printf("%d\n",i);
    }
    for(i=10;i>=1;i--){
        printf("%d\n",i);
    }
    //Q.1 WAP to print 0-10 num
    for(i=0;i<=10;i=i+1){
        printf("%d\n",i);
    }
    // floating number
    for(float i=1.0;i<=5;i++){
        printf("%f\n",i);
    }
    for(char ch='A';ch<='Z';ch++){
        printf("%c\n",ch);
    }
    // infinit loop
    /*for(i=1; ;i++){
    printf("hello");
     }*/
    return 0;
}