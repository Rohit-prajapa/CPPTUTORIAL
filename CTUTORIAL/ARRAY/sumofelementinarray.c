#include<stdio.h>
int main(){ 
    int arr[5];
    printf("enter the element of array");
    int n=sizeof(arr)/4;
    int sum=0;
    for(int i=0; i<n; i++){ 
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){ 
       sum=sum+arr[i];
    }
     printf("%d",sum);
}