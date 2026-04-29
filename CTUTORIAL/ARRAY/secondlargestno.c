#include<stdio.h>
#include<limits.h>
int main(){ 
    int arr[5]; 
    printf("enter the element of array"); 
    int n=sizeof(arr)/4;
    for(int i=0; i<n; i++){ 
        scanf("%d",&arr[i]);
    }
    int max=INT_MIN;
    for(int i=0; i<n; i++){ 
       if(arr[i]>max){ 
        max=arr[i];
       }
    }
    printf("the max element of given array is %d\n",max);
     int smax=INT_MIN;
    for(int i=0; i<n; i++){ 
       if(arr[i]!=max && smax<arr[i]){ 
        smax=arr[i];
       }
    }
    printf("the smax element of given array is %d",smax);
}