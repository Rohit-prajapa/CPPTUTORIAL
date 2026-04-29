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
       for(int i=0; i<n; i++){ 
        if(i%2!=0) arr[i]*=2;
        else  arr[i]=arr[i]+10;
       }
       for(int i=0; i<n; i++){ 
        printf("%d ",arr[i]);
       }
        
       }
       
    
    
