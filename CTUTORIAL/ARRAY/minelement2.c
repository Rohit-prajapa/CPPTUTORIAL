#include<stdio.h>
#include<limits.h>
int main(){ 
    int arr[5]; 
    printf("enter the element of array"); 
    int n=sizeof(arr)/4;
    for(int i=0; i<n; i++){ 
        scanf("%d",&arr[i]);
    }
    int min=INT_MAX;
    for(int i=0; i<n; i++){ 
       if(arr[i]<min){ 
        min=arr[i];
       }
    }
    printf("the min element of given array is %d",min);
}