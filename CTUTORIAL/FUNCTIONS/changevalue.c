#include<stdio.h> 
int main(){ 
   int x=4; 
   int*ptr=&x;
   printf("%d ",x);
   *ptr=9;
    printf("%d ",x);

}