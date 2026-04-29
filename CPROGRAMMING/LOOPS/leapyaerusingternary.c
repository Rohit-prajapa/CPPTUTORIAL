#include<stdio.h> 
int main(){ 
  int n; 
  printf("enter the year"); 
  scanf("%d",&n); 
  (n%400==0 ||(n%4==0 && n%100!=0))? printf("leap year"): printf("not leap year");
  return 0;



}