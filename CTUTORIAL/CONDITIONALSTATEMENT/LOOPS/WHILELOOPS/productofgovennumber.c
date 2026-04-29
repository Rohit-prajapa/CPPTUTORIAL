#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
    int product=1; 
    while(n>0){ 
       int ld=n%10;
        n=n/10; 
        product*=ld;
    }
    printf("the sum of the digit is %d",product);
}