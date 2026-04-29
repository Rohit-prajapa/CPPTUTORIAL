#include<stdio.h> 
int main(){ 
  
  int n; 
  printf("enter the day of week"); 
  scanf("%d",&n); 

  switch(n){ 
    case 1: 
    printf("monday"); 
         break;
    case 2: 
    printf("tuesday"); 
          break;
    case 3: 
    printf("wednesday"); 
         break;
    case 4: 
    printf("thrusday"); 
           break;
       case 5: 
    printf("friday"); 
    break;
    case 6: 
    printf("saturaday"); 
    break;
    case 7: 
    printf("sunday"); 
    break;
    default: 
    printf("invalid day");
  }
  return 0;



}