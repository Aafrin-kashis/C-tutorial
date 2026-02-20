#include<stdio.h>

int fact (int n);

int main () {
    printf("fact is : %d", fact(5));
    return 0;
}
int fact (int n) {
    if(n==1) {   // base case- don't forget base case otherwise stack overflow YOUR MEMORY WAS FULL/CRASH
        return 1;
    }
    int factN1 = fact(n-1);
    int factN = factN1 * n;
    return factN ;
}
