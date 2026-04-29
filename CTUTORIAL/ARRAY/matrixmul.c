#include<stdio.h>
int main(){ 
   int arr[3][3];
   printf("enter the element of array");
   for(int i=0; i<3; i++){ 
    for(int j=0; j<3; j++){ 
        scanf("%d",&arr[i][j]);
    }
    printf("\n");
} 
   for(int i=0; i<3; i++){
       for(int j=0; j<3; j++){ 
        printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
  int brr[3][3];
    for(int i=0; i<3; i++){ 
    for(int j=0; j<3; j++){ 
        scanf("%d",&brr[i][j]);
    }
    printf("\n");
} 
   for(int i=0; i<3; i++){
       for(int j=0; j<3; j++){ 
        printf("%d ",brr[i][j]);
    }
    printf("\n");
  }
   printf("\n");

  int mul[3][3];
  for(int i=0; i<3; i++){
       for(int j=0; j<3; j++){ 
         mul[i][j]=arr[i][j]*brr[i][j];
    }
  }
  printf("\n");
  for(int i=0; i<3; i++){
       for(int j=0; j<3; j++){ 
        printf("%d ",mul[i][j]);
    }
    printf("\n");
  }

}