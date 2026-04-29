#include<stdio.h>
void print(int n, int x){ 
    if(n>x) return;
    printf("%d ",n);
    print(n+1,x);
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n);
    print(1,n);
}