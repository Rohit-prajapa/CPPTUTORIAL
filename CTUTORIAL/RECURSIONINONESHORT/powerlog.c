#include<stdio.h>
int powerlog(int a, int b){ 
    if(b==0) return 1;
    if(b==1) return a;
    int x=powerlog(a,b/2);
    if(b%2==0){ 
        return x*x;
    }
    else{ 
            return x*x*a;
        }
}
int main(){ 
    int a; 
    printf("enter base number"); 
    scanf("%d",&a);
    int b; 
    printf("enter power number"); 
    scanf("%d",&b);
    int c=powerlog(a,b);
    printf("%d raise to power %d is %d",a,b,c);
}