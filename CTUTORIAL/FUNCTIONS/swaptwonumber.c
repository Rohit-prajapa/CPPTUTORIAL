#include<stdio.h> 
void swap(int a, int b){ 
    int temp=a;
     a=b; 
     b=temp;
     printf("%d, %d",a,b);
}
int main(){ 
    int a; 
    printf("enter the 1st number"); 
    scanf("%d",&a);
     int b; 
    printf("enter the 2nd number"); 
    scanf("%d",&b);
    swap(a,b);
    
}