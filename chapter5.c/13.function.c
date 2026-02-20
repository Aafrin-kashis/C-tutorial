#include<stdio.h>
#include<math.h>
// 3.function taking argument and no return type.

void cube (int n);

void main ()
{
    int x ;
    printf("enter numbers: \n");
    scanf("%d",&x);

    cube(x);
}

void cube (int n)
{
    int m ;
    m=n*n*n;
    printf("cube is %d",m);
}