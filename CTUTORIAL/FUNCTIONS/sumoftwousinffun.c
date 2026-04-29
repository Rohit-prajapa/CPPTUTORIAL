#include<stdio.h> 
int sum(int a, int b){ 
    return a+b;
}
int main(){ 
    int a; 
    printf("enter 1st number"); 
    scanf("%d",&a); 
    int b; 
    printf("enter 2nd number"); 
    scanf("%d",&b); 
    int m=sum(a,b);
    printf("the sum of the two number is %d ",m);
    return 0;
}