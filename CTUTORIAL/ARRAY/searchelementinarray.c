#include<stdio.h>
#include<stdbool.h>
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
       bool flag=false;
        for(int i=0; i<n; i++){ 
        if(arr[i]==x) { 
            flag=true;
            break;
        }
       }
      if(flag==true) printf("exits");
      else printf("not exits");
       }
       
    
    
