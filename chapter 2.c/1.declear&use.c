#include<stdio.h>
#include<math.h>
int main ()
{
      int a,b,power ;
  printf("enter the value of  a,b for its power \n");
  scanf("%d%d",&a,&b);
  power=pow(a,b);
   printf("power of a is : %d\n",power);
   
   //airthmatic operators
   
   //modulas operator (%) remainder ,only for integer values
   printf ("remainder is :%d \n",15%4) ;
   printf("remainder is : %d\n",-8%3);

   /*operator Precedence(priaroty)-
   firste priaroty is bracket ()
   first precedence(*,/,%)
   second precedence(+,-)
   third precedence(=) */ 

   printf("solution is : %d\n", 4+9*10) ;
   //left to right precedence becouse all operator are same predence in given below.
   printf("solution is : %d\n",4*3/6*2); //left to right
  
   printf("solution is : %d\n",5*2-2*3);
   printf("solution is : %d\n",5*2/2*3);//left to right
      printf("solution is : %d\n",5*(2/2)*3); //left to right but first priaroty is bracket
      printf("solution is : %d\n",5+2/2*3);  

      // relational operator

      //equal to equal to (==)
      printf("condition is : %d\n",4==4); //when print is 1 then condition is "true"
      printf("condition is : %d\n",4==3); //when print is 0 then condition is "false" 

      // greater than , greater than equal to (<,<=),[same perform less than,less than is equal to(>,>=)]
      // 1=true, 0=false.
      printf("condition is : %d\n", 3<4);   
      printf("condition is : %d\n", 4<3);
      printf("condition is : %d\n", 4<4);
      printf("condition is : %d\n", 4<=4); 

      // not equal to (!=)
      printf("condition is : %d\n", 4!=4); // just apposite to (==)
      printf("condition is : %d\n", 4!=3); 

      //Logic operators,it is use btw two relational operators

      //And(&&).
      printf("Logic is : %d\n",5>4 && 3>2); //when both condition is true it give true(1)
      printf("Logic is : %d\n",5>6 && 3>2); //when one condition is true and one false it give false(0)
      printf("Logic is : %d\n",5>6 && 3>4); //when both condition is false it give false(0)

      //OR(||).
      printf("Logic is : %d\n",5>4 || 3>2); //when both condition is true it give true(1)
      printf("Logic is : %d\n",5>6 || 3>2); //when one condition is true and one false it give true(1)
      printf("Logic is : %d\n",5>6 ||3>4); //when both condition is false it give false(0)  

      //NOt(!)
      printf("Logicis : %d\n",!(5<4) ); //NOT is create a apposite answer
      printf("Logicis : %d\n",!((5<4) && (4<5))); 
      printf("Logicis : %d\n",!((4<5) && (4<6))); //becouse both condition is true it shows false(0)
      
      /* NOTE:- Operator precedence
      priority :- !, (*,/,%), (+,-), (<,<=,>,>=), (==,!=), &&, ||, = */

      // For Assigment operators (=, +=, -=, *=, /=, %= ) go to the Assigment.C++ file. 
      
      
    return 0;
}