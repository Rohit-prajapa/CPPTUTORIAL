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
    if((a+b)>=c && (b+c)>=a && (c+a)>=b){ 
        printf("it is a side of the triangle ");
    }

    else{ 

        printf("it is not a side of the triangle");
    }

}