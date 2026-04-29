#include<stdio.h>
int power(int a, int b){ 
    int x=1;
    for(int i=1; i<=b; i++){ 
        x=x*a;
    }
    return x;
}
int main(){ 
    int a; 
    printf("enter base number"); 
    scanf("%d",&a);
    int b; 
    printf("enter power number"); 
    scanf("%d",&b);
    int c=power(a,b);
    printf("%d raise to power %d is %d",a,b,c);
}