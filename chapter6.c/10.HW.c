//WAP to find the maximum number between two numbers using call by reference
#include<stdio.h>
void findMax(int *a, int *b, int *max);
int main () {
    int num1, num2, maximum;
    printf("Enter two numbers: ");
    scanf("%d %d",&num1,&num2);

    findMax(&num1, &num2, &maximum);
    printf("Maximum number is: %d\n",maximum);
    return 0;
}
void findMax(int *a, int *b, int *max) {
    if(*a > *b) {
        *max = *a;
    } else {
        *max = *b;
    }
}
