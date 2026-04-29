#include<stdio.h> 
int main(){ 
  char ch; 
  printf("enter the opretor"); 
  scanf("%c",&ch); 
  
  int a; 
  printf("enter the 1st number"); 
  scanf("%d",&a); 
  
  int b; 
  printf("enter the 2nd number"); 
  scanf("%d",&b);
  

  if(ch=='+') printf("%d",a+b);
  else if(ch=='-') printf("%d",a-b);
  else if(ch=='*') printf("%d",a*b);
  else if(ch=='/') printf("%d",a/b);
  else{ 
  printf("invalid opretor"); 
  }
  
return 0;


}