#include <stdio.h>

int main ()
{
  int a,b,choice;  
  printf("Enter two numbers : ");
  scanf("%d%d",& a, & b);
  printf("1. Addition\n 2. Subtraction\n 3. Multiplication\n 4. Division\n");
  printf("Enter your choice : ");
  scanf("%d",&choice);

  switch (choice)  
  {
  case 1:
    /* addition */
    printf("Sum : %d", a + b );
    break;
  case 2:
  /*substraction*/
    printf("Sub : %d", a - b );
    
    break;
  case 3 :
  /*multiplication*/
  printf("Mul : %d", a * b );
  break;
  case 4 :
  /*division*/
 if(b != 0) 
  printf("Div : %d", a/b);
 else
     printf("Error! Division by zero is not allowed");
    break;
    default:
    printf("Error! Invalid Coice.") ;
  }
    return 0;
}