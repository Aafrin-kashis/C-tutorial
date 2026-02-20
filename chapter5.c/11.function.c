#include<stdio.h>
#include<math.h>
//1.Function taking no arrgument and no return type.
void cube ();

int n;
void main () 
{
    printf("enter numbers: \n");
    scanf("%d",&n);

    cube ();
    
}

void cube ()
{
    int m;
    m=n*n*n;
    printf("cube is %d",m);
}