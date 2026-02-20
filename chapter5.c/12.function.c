#include<stdio.h>
#include<math.h>
//2.function taking no argument and return type.
int cube ();

int n;
void main ()
{
    int z ;
    printf("enter numbers: \n");
    scanf("%d",&n);
    z= cube(5);
    printf("cube is %d",z);

}

int cube ()
{
    int m;
    m=n*n*n;
    return(m);
}