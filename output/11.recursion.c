#include<stdio.h>
//Q1.Sum of n factorial
int fact(int n);

int main () {
    printf("fact is : %d", fact(5));
    return 0;
}

//recursive function
int fact(int n) {
    if(n == 1) {
        return 1;
    }
    int factNm1 = fact(n-1); // sum of 1 to n
    int factN = factNm1 * n;
    return factN ;
}
