#include<stdio.h>
//Q1. Write functions to calculate area of a square,a circle and a rectangle.
#include<math.h>
float AreaSquare(float side);
float AreaCircle(float rad);
float AreaRectangle(float a,float b);

int main (){
    float side=3.0;

 printf("side is: %f",AreaSquare(side)); 
 return 0 ; 
}

float AreaSquare(float side) {  
    return side * side;
}

float AreaCircle(float rad) {
    return 3.14 * rad * rad;
}

float AreaRectangle( float a, float b){
    return a * b;
}