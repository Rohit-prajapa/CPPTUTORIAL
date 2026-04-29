#include<stdio.h> 
int main(){ 
  int a; 
  printf("enter the first number"); 
  scanf("%d",&a); 
  int b; 
  printf("enter the second number"); 
  scanf("%d",&b); 
  int c; 
  printf("enter the third number"); 
  scanf("%d",&c); 
  if(a<b && a<c){ 
    printf("a is smallest number");
  }
  else if(b<a && b<c){ 
    printf("b is smallest number"); 
  }
  else{ 
    printf("c is smallest  number");
  }
  return 0;
}