#include<stdio.h> 
int min(int a, int b){ 
    if(a<b) return a; 
    else return b;
}
int main(){ 
    int a; 
    printf("enter 1st number"); 
    scanf("%d",&a); 
    int b; 
    printf("enter 2nd number"); 
    scanf("%d",&b); 
    int m=min(a,b); 
    printf("the min of %d and %d is %d",a,b,m);
    return 0;
}