#include<stdio.h>

//for the given array what will the give?
int main () {
    int arr[]={1,2,3,4,5};
    printf("%d\n",*(arr +2));  //3rd index
    printf("%d\n",*(arr +5));  //not exist in this array (6th index)
    return 0;
}