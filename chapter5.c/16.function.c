#include <stdio.h>
//Q.1.convert temperature in to  degree celcius.
float convertTemp (float celcius);

int main () {
   float far = convertTemp (32);
   printf("far : %f", far);
    return 0;
}

float convertTemp (float celcius) {
    float far = celcius * (9.0/5.0)+ 32;
    return far;
}