#include<stdio.h>
#include<math.h>
//4.function taking argument and return type.

int cube (int n);

void main ()
{
    int x,z;
    printf("enter numbers : \n");
    scanf("%d",&x);
    z=cube (x);
    printf("cube is : %d",z);
}
int cube (int n)
{
    int m;
    m=n*n*n;
    return (m);
}