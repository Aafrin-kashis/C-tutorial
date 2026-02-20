#include<stdio.h>
//Q.1. Adding GST 18% in a price.
void calculatePrice(float value);

int main(){
    float value = 100.0;
    calculatePrice( value); //calling function
    printf("value is : %f\n",value); //Changes to parameters in function don't change the values in calling function.
    return 0;
}

void calculatePrice(float value) { //parameter
    value = value +(0.18 * value);
    printf("final price is : %f\n", value);
}