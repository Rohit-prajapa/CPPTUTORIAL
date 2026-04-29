 #include<stdio.h>
 int main(){ 
 int arr[5];
 printf("enter the element of array");
 int n=sizeof(arr)/sizeof(arr[0]);// 4
    for(int i=0; i<n; i++){ 
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){ 
        printf("%d ",arr[i]);
    }
 }
    