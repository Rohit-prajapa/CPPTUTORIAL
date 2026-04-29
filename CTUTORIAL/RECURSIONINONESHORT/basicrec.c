#include<stdio.h>
int sum(int a, int b){ 
    return a+b;
}
int main(){ 
    int a; 
    printf("enter the 1st number");
    scanf("%d",&a);
    int b; 
    printf("enter the 2nd number");
    scanf("%d",&b);
    int c=sum(a,b);
    printf("%d ",c);
}