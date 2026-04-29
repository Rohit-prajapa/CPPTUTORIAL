#include<stdio.h>
void greet(int n){ 
    if(n==0) return;
    printf("good morning\n");
    greet(n-1);
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n);
    printf("hello\n");
    greet(n);
}