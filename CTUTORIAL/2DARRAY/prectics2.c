#include<stdio.h>
int main(){ 
   int arr[4][2]={{26,89},{38,98},{45,91},{43,88}};
  for(int i=0; i<4; i++){ 
    for(int j=0; j<2; j++){ 
        printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}