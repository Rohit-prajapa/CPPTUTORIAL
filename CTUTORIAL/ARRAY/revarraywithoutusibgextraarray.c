#include<stdio.h>
int main(){ 
    int arr[5];
     int n=sizeof(arr)/4;
    printf("enter the element of array");
    for(int i=0; i<n; i++){ 
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){ 
        printf("%d\n",arr[i]);
       }
   for(int i=n-1; i>=0; i--){ 
    printf("%d ",arr[i]);
   }
 
       }
       
    
    
