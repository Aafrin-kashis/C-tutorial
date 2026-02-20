#include<stdio.h>
int main ()
{
    

    printf("1.about me\n");
    printf("2.about my mother\n");
    printf("3.about my father\n");
    printf("4.about my brother\n");
    printf("5.about my elder brother\n");

    int n;
    printf("choose any one option for about information\n");
    scanf("%d",&n);

    switch (n)
    {
    case 1 : printf("I'm sweet\n");
        break;
    case 2 : printf("so cute\n");
         break;
    case 3 : printf("he is act like very angry but he is also very sweet\n");
         break ;
    case 4 : printf("he is so lazy \n");
         break;
    case 5 : printf("helping person\n");
         break;
    default: printf("not valid option\n");
        
    }
    return 0;
}