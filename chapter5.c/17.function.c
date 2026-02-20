#include<stdio.h>
//Q.2. write a function to calculate percentage of a student form marks in sci,math,and phy.
int calcPercentage(int sci, int math , int phy);

int main (){
    int sci=98;
    int math=95;
    int phy= 99;
    printf("percentage is : %d",calcPercentage(sci,math,phy));
    return 0;
}

int calcPercentage(int sci, int math , int phy) {
    return ((sci + math + phy)/3);
}