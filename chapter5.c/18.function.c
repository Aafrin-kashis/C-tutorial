#include<stdio.h>
// Q.3. write a function to print n term of the Fibonachi sequence.
// 0 1 1 2 3 5 8 13 21 
int fib (int n);

int main () {
   printf("%d", fib (6));
    return 0;
}

int fib (int n) 
{
   if (n==0) {
    return 0;
   } 
    if (n==1) {
    return 1;
    }
    int fibN ;
    int fibNm1= fib(n-1);
    int fibNm2 = fib(n-2);
   return fibN  = fibNm1 + fibNm2 ;
    //printf(" fib of %d is: %d ", n,fibN );
}