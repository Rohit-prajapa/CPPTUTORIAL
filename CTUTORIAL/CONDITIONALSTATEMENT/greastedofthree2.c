#include<stdio.h> 
int main(){ 
    int a; 
    printf("enter the 1st number");
    scanf("%d",&a);
     int b; 
    printf("enter the 2nd number");
    scanf("%d",&b);
     int c; 
    printf("enter the 3rd number");
    scanf("%d",&c);
    if(a>=b && a>=c){ 
        printf("a is greatest number\n");
    }
    else if(b>=a && b>=c){ 
        printf("b is greatest number\n");
    }
    else{ 
        printf("c is greatest number\n");
    }
    return 0;



}