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
       int x=10;
       int count=0;
        for(int i=0; i<n; i++){ 
        if(arr[i]>x) count++;
       }
      printf("%d",count);
       }
       
    
    
