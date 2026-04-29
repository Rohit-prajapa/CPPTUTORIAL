#include<stdio.h> 
int main(){
  int a; 
  printf("enter the value of a"); 
  scanf("%d",&a);
  int b; 
  printf("enter the value of b"); 
  scanf("%d",&b);
  if(a>0 && b>0){ 
  printf("it is 1st quardrant"); 
  }
  if(a<0 && b>0){ 
    printf("it is 2nd quardrant");
  }
 else if(a<0 && b<0){ 
  printf("it is 3rd quardrant"); 
  }
 else  if(a>0 && b<0){ 
  printf("it is 4th quardrant");
  }
 else { 
  printf("it is an origin"); 
  }
  return 0;  
}