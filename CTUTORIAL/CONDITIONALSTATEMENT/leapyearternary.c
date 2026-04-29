#include<stdio.h> 
int main(){ 
    int n;
    printf("enter the number"); 
    scanf("%d",&n);
    ((n%4==0 && n%100!=0)|| n%400==0)? printf("leap year"): printf("not a leap year");
    return 0;


}