#include<stdio.h>
int main()
{
    // 1.if, else conditional statement
     int age;
    printf("enter age\n");
    scanf("%d",&age);

    if(age>18){
        printf("adult\n");
        printf("they can vote\n");
        printf("they can drive\n");
   }
    else {
        printf("not adult\n");
    }    
    printf("thankyou\n"); 
    //2.if,if else,else conditional statement (nasted if)
      int number;
      printf("enter number : ");
      scanf("%d",&number);

      if(number>=0){
         printf("positive \n");
         if(number % 2==0){
            printf("even \n");
          } else {
               printf("odd \n");
          }
      }    else{
            printf("negative \n");
         }
      
    //3. if,else if,else conditional statement
    int a;
     printf("enter the value of a ");
     scanf("%d",&a);

     if(a>=13 && a<18){
        printf("teenager\n");
        }
      else if(a>=18)
     {
        printf("Adult\n");
     }   
      else 
     {
        printf("Child\n");
     } 
     //4. if,if,if,else conditional statement
     
     int marks;
     printf("enter the marks of students out of 10\n");
     scanf("%d",&marks);
     if (marks>=8 && marks<=10){
      printf("first position in drawing compatition\n");
     }
     else if(marks>=5 && marks<8){
      printf("Second position in drawing compatition\n");
     }
     else if(marks>=3 && marks<5){
      printf("Third position in drawing compatition\n");
     }
     if(marks>=5 && marks<=10){
      printf("first position in speech contest\n");
 
     }
     else if(marks>3 && marks<5){
      printf("second position in speech contest\n");
     }
     else if (marks>=2 && marks<4){
      printf("Third position in speech contest\n");
     }
     if(marks>=6 && marks<=10){
      printf("first position in rangoli compatition\n");

     }
     else if(marks>4 && marks<6){
      printf("second position in rangoli compatition\n");
     }
     else if(marks>3 && marks<5){
      printf("Third position in rangoli compatition\n");
     }
     else
     {
      printf("FAIL\n");
     }
     printf("THANKYOU\n"); 
     //5. Ternary conditional statement
     //synax- condition?do something if TRUE:do something if FALSE;
     int x;
     printf("enter the value of x\n");
     scanf("%d",&x);

     x>=18? printf("Adult\n"),printf("They can vote\n"):printf("not adult\n");
     return 0;
}