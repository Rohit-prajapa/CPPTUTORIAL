 #include<stdio.h>
 int power(int a, int b){ 
    if(b==0) return 1;
    return a*power(a,b-1);
 }
 int main(){ 
    int a; 
    printf("enter the base value"); 
    scanf("%d",&a); 
    int b; 
    printf("enter the power value"); 
    scanf("%d",&b); 
    int c=power(a,b);
    printf("%d raised to power %d is %d",a,b,c);
 }