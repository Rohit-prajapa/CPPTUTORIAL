#include<stdio.h>
int pow(int a, int b){ 
    if(b==0) return 1;
    return a*pow(a,b-1);
}
int main(){ 
    int a; 
    printf("enter base number"); 
    scanf("%d",&a);
    int b; 
    printf("enter power number"); 
    scanf("%d",&b);
    int c=pow(a,b);
    printf("%d raise to power %d is %d",a,b,c);
}