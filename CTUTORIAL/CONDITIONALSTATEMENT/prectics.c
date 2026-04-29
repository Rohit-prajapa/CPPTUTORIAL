#include<stdio.h>
int main(){ 
    float n; 
    printf("enter the number");
    scanf("%f",&n); 
    int x=(float)n;
    float a=(int)x;
    if((n-a)==0){ 
        printf("it is a interger number");
    }
    if((n-a)>0){ 
        printf("it is not a interger number");
    }
    return 0;



}