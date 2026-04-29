#include<stdio.h>
int countway(int n){ 
    if(n<0) return 0;
    if(n==1 || n==2) return n;
    if(n==0) return 1;
    if(n==3) return 4;
    return countway(n-1)+countway(n-2)+countway(n-3);
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 

    int way=countway(n); 
    printf("%d",way);
}