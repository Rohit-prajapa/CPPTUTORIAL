#include<stdio.h>
int countway(int n){ 
    if(n==1 || n==2) return n;
    return countway(n-1)+countway(n-2);
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 

    int way=countway(n); 
    printf("%d",way);
}