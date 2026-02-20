//WAP to print the element of an array in reverse order using call by reference
#include<stdio.h>
void printReverse(int *arr, int size);
int main () {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements:\n",n);
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }

    printReverse(arr, n);
    return 0;
}
void printReverse(int *arr, int size) {
    printf("Array elements in reverse order:\n");
    for(int i=size-1; i>=0; i--) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}