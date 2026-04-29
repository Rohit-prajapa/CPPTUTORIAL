#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number");
    scanf("%d",&n);
    if(n>=100 && n<1000){ 
        printf("it is a three digit number");
    }
    else{ 
        printf("it i not a three digit number");
    }
}