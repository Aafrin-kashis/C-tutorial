#include<stdio.h>
int main ()
 { 
   //1.WAP to programe to print the average of 3 numbers.
   /* float a,b,c,avg;
    printf("enter the value of a,b,c\n");
    scanf("%f%f%f",&a,&b,&c);
    avg=(a+b+c)/3;
    printf("av is %f\n",avg); */

 //2.WAP TO programe to check if given charector is digit or not.
 // 0-9 numbers is called digit
    int x;
    printf("enter digit\n");
    scanf("%d",&x);

    if(x>=0 && x<=9){
      printf("digit\n");
    }
    else {
      printf("not digit\n");
    }
 
    return 0;
  
}

 