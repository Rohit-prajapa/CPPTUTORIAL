#include<stdio.h>
int main(){ 
    char arr[]={'r','o','h','i','t'};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0; i<n; i++){ 
        printf("%c",arr[i]);
    }
    printf("\n");
     printf("%d",n);
}