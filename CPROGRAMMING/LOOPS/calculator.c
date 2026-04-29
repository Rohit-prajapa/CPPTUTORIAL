#include<stdio.h> 
int main(){ 
  
  char ch; 
  printf("enter  the opretor"); 
  scanf("%c",&ch); 


  
  int  a; 
  printf("entre the 1st number"); 
  scanf("%d",&a); 
  
  int b; 
  printf("enter the second number"); 
  scanf("%d",&b); 

  switch(ch){ 
    case '+':
    printf("%d",a+b);
    break;
    case '-':
    printf("%d",a-b);
     break;
    case '*':
    printf("%d",a*b);
     break;
    case '/':
    printf("%d",a/b);
       break;
  return 0;
  
  
  
  }


}