#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
   int hf;
   for(int i=1; i<n-1; i++){ 
    if(n%i==0){ 
        hf=i;
    }
   }
   printf("highest factor is %d",hf);

}