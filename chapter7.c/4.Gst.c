#include<stdio.h>

int main () {
    float price[3];

    printf("Enter all item price\n");
    scanf("%f",&price[0]);
    scanf("%f",&price[0]);
    scanf("%f",&price[0]);

    printf("Total price of 1st item is: %f\n",price[0]+(price[0]*0.18));
    printf("Total price of 2nd item is: %f\n",price[1]+(price[1]*0.18));
    printf("Total price of 3rd item is: %f\n",price[2]+(price[2]*0.18));
    return 0;
}