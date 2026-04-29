#include<stdio.h>
int main(){ 
   int arr[5][5];
//    printf("enter the element of array");
//    for(int i=0; i<5; i++){ 
//     for(int j=0; j<5; j++){ 
//         scanf("%d",&arr[i][j]);
//     }
//     printf("\n");
// } 
   for(int j=0; j<5; j++){
       for(int i=0; i<5; i++){ 
        arr[i][j]=13;
        printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}