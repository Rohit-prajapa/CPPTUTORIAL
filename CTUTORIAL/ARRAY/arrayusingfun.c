 #include<stdio.h>
 void change(int arr[5]){ 
    arr[2]=5;
 }
 int main(){ 
 int arr[5]={2,3,4,5,6};
 printf("%d",arr[2]);
 change(arr);
 printf("%d ",arr[2]);
 
 }
    