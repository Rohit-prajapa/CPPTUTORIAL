#include<stdio.h> 
int main(){ 
  int sp; 
  printf("enter the value of sp"); 
  scanf("%d",&sp); 
   int cp; 
  printf("enter the value of cp"); 
  scanf("%d",&cp); 
  if(sp>cp){ 
    printf("profit %d ",sp-cp);
  }
  if(sp<cp){ 
    printf("loss %d ",cp-sp);
  }
  if(sp==cp){ 
    printf("no profit and no loss %d",sp-cp);
  }
  return 0;



}