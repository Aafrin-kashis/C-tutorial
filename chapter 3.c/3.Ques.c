#include<stdio.h>
int main()
{
    // 1.WAP to check student PASS or FAIL 
    // MARKS>30 IS PASS , MARKS <=30 IS FAIL
    int marks;
    printf("enter marks : ");
    scanf("%d",&marks);

    if(marks >=0 && marks<=30){
        printf("FAIL \n");
    } else if(marks>30 && marks<=100){
        printf("PASS\n");
    } else {
       printf("wrong marks \n"); 
    }
    // ternary conditional statement
    marks >30 && marks <=100?printf("PASS"):printf("FAIL");
    
    //2.WAP to give grades to a student 
    /*marks <30 is C
    30 <=marks<70 is B
    70<=marks<90 is A
    90<=marks<=100 is A+*/
    if(marks < 30){
        printf("Grade C \n");
    }
    else if(30 <= marks && marks < 70){
        printf("Grade B \n");
    }
    else if(70 <= marks && marks <90){
        printf("Grade A \n");
    }
    else if (90 <= marks && marks <= 100){
        printf("Grade A+");
    }
    else{
        printf("Not Valid Marks");
    }
    return 0;
}
