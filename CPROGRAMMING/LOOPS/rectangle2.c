#include<stdio.h> 
int main(){ 
  int length; 
  printf("enter the length"); 
  scanf("%d",&length);
   int breadth; 
  printf("enter the breadth"); 
  scanf("%d",&breadth); 
  int area=length*breadth; 
  int perimeter=2*(length+breadth); 
  if(area>perimeter){ 
    printf("area is greater than perimeter");
  }
  else{ 
  printf("perimeter is greater than area ");
  }
  return 0;
}