#include<stdio.h>

//create an 2D array to storing 2,3 table.
void storeTable(int arr[][10] ,int n, int m,int num);

int main () {
 int table [2][10];
 storeTable(table,0,10,2);
 storeTable(table,1,10,3);

 for(int i=0; i<10;i++) {
    printf("%d\t",table[0][i]);
 }

 printf("\n");
 for(int i=0; i<10;i++) {
    printf("%d\t",table[1][i]);
 }
    return 0;
}

void storeTable(int arr[][10] ,int n, int m,int num) {
    for(int i=0; i<m;i++) {  // 0 to 10
      arr[n][i]= num*(i+1);
    }
}