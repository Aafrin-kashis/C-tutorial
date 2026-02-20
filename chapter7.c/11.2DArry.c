#include<stdio.h>

//2 child 3 subject marks (2x3).
int main () {
    int marks[2][3];  //_ _ _ | _ _ _

    marks[0][0]=89;
    marks[0][1]=76;
    marks[0][3]=54;
    
    marks[1][0]=90;
    marks[1][1]=93;
    marks[1][2]=75;

   printf("1st subject marks of 1st child: %d\n",marks[0][0]);
   printf("1st subject marks of 2nd child: %d\n",marks[1][0]);
   return 0;
}