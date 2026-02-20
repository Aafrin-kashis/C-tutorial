#include <stdio.h>
int main()
{
    int a,b,sum,sub,mul,div;
    printf("enter the value of a and b \n");
    scanf("%d%d",&a,&b);

    sum=a+b;
    printf("sum is %d\n",sum);

    sub=a-b;
    printf("sub is %d\n",sub);

    mul=a*b;
    printf("mul is %d\n",mul);

    div=a/b;
    printf("div is %d\n",div);

    
    int area,side,radius,p,r,t,si;
    // area of square
    printf("enter the value of side \n");
    scanf("%d",&side);

    area=side*side;
    printf("area of square is %d\n",area);

    //area of circle
     printf("enter the value of radius\n");
     scanf("%d",&radius);
    
     area=3.14*radius*radius;
     printf("area of circle is %d\n",area);


     //simple intrest
     printf("enter te value of p,r,t \n");
     scanf("%d%d%d",&p,&r,&t);

     si=p*r*t;
     printf("simple intrest is %d\n",si);

     //area of rectangle
     int m,n;
     printf("enter the value of m and n \n");
     scanf("%d%d",&m,&n);

     area=m*n;
     printf(" area of rectanle is %d",area);
    return 0;
}