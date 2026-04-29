#include<stdio.h> 
void print(int n, int b){ 
    if(n>b) return;
    printf("%d ",n);
    print(n+1,b);
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n);
    print(1,n);
}
