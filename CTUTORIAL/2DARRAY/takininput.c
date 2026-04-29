#include<stdio.h>
int main(){ 
   int arr[4][2];
   printf("enter the element of array");
   for(int i=0; i<4; i++){ 
    for(int j=0; j<2; j++){ 
        scanf("%d",&arr[i][j]);
    }
    printf("\n");
}
  for(int i=0; i<4; i++){ 
    for(int j=0; j<2; j++){ 
        printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}