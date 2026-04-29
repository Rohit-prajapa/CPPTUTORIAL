#include<stdio.h>
#include<limits.h>
int main(){ 
    int arr[3][3]; 
    printf("enter the element of array"); 
    for(int i=0; i<3; i++){ 
        for(int j=0; j<3; j++){ 
        scanf("%d",&arr[i][j]);
    }
}
printf("\n");
  for(int i=0; i<3; i++){ 
        for(int j=0; j<3; j++){ 
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
printf("\n");
    int max=INT_MIN;
    for(int i=0; i<3; i++){ 
        for(int j=0; j<3; j++){
       if(arr[i][j]>max){ 
        max=arr[i][j];
       }
    }
    }
    printf("the max element of given array is %d",max);
}