#include<stdio.h> 
int main(){ 
   int x=4; 
   int*ptr=&x;
   printf("%d\n",x);
   printf("%p\n",ptr);
   printf("%d\n",*ptr);
    return 0;
}