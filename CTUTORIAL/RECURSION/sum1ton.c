 #include<stdio.h>
 void printsum(int n, int sum){ 
   if(n==0){ 
    printf("%d",sum);
    return;
   }
   printsum(n-1,sum+n);
 }
 int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
    printsum(n,0);
    return 0;
 }