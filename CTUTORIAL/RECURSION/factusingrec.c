 #include<stdio.h>
 #include<limits.h>
 int fact(int n){ 
    if(n==0 || n==1) return 1;
    return n*fact(n-1);
 }
 int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
    int c=fact(n);
    printf("%d\n",c);
    printf("%d",INT_MAX);
 }