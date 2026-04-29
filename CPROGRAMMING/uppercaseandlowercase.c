#include<stdio.h> 
int main(){ 
    char ch; 
    printf("enter the character"); 
    scanf("%d",&ch); 
    if(ch>='A' && ch<='Z'){ 
        printf("upper case ");
    }
   if(ch>='a' && ch<='z'){ 
    printf("lower case ");
   }
   return 0;
}