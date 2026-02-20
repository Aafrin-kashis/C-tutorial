#include<stdio.h>

int main () {
    int marks[3];

    printf("Enter phy marks: ");
    scanf("%d",&marks[0]);

    printf("Enter che marks: ");
    scanf("%d",&marks[1]);

    printf("Enter math marks: ");
    scanf("%d",&marks[2]);

    printf("Phy: %d,Che= %d,Math= %d\n",marks[0],marks[1],marks[2]);
    return 0;
}