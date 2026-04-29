#include<stdio.h> 
int main(){ 
  int a; 
  printf("enter the first number"); 
  scanf("%d", &a); 
  int b; 
  printf("enter the second number"); 
  scanf("%d",&b); 

  int c=a%b; 
  printf("the modulus of the number is %d", c); 
  return 0;
}