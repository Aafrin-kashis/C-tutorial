#include<stdio.h>
int main ()
 { 
    //1.question 
    int day; //1-mon;2-tue;3-tues;4.wed;......
    printf("enter day(1-7): ");
    scanf("%d",&day);

    switch (day){
        case 1 :printf("monday\n");
        break;
        case 2 :printf("Tuesday\n");
        break;
        case 3 :printf("Wednesday\n");
        break;
        case 4 :printf("Thuresday\n");
        break;
        case 5 :printf("Friday\n");
        break;
        case 6 :printf("Saturday\n");
        break;
        case 7 :printf("Sunday\n");
        break;
        default : printf("not a valid day! \n");
    }
    //2.question
    char word;
    printf("enter alphabet (A to F) \n");
    scanf("%c",&word);

    switch (word)
    {
     case 'A' : printf("Apple\n");
     break;
     case 'a' : printf("Aafrin\n");
     break; 
     case 'B' : printf("Boy\n");
     break; 
     case 'C' : printf("Cat\n");
     break; 
     case 'D' : printf("Dance\n");
     break; 
     case 'E' : printf("Ear\n");
     break; 
     case 'F' : printf("Fine\n");
     break; 
     default : printf("not valid word\n");
         
    }
     return 0;
 }    
