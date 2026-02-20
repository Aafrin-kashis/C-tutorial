#include<stdio.h>

int main () {
    int Aadhar[5];

    //input
    int *ptr=&Aadhar[0]; //&Aadhar;
    for(int i=0; i<5; i++) {
        printf("%d index: ",i);
        scanf("%d",&Aadhar[i]); //&Aadhar[i] or (ptr+i)
    }

    //output
    for(int i=0;i<5;i++) {
        printf("%d index= %d\n",i,*(ptr+i)); // *(ptr+i)  or Aadhar[i]
    }
    return 0;
}