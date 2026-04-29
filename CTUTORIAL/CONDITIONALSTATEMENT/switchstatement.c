#include<stdio.h> 
int main(){ 
    char ch;
    printf("enter the opretor");
    scanf("%c",&ch);
    int a;
    printf("enter the 1st number"); 
    scanf("%d",&a);
    int b;
    printf("enter the 2nd number"); 
    scanf("%d",&b);
    
    // if else
    // if(ch=='+') printf("%d",a+b);
    //  if(ch=='-') printf("%d",a-b);
    //   if(ch=='*') printf("%d",a*b);
    //    if(ch=='/') printf("%d",a/b);

    switch(ch){
    case '+':
    printf("%d\n",a+b);
    break;
    case '-':
    printf("%d\n",a-b);
    break;
    case '*':
    printf("%d\n",a*b);
    break;
    case '/':
    printf("%d\n",a/b);
    default:
    printf("invalid character");
    }

    
    return 0;


}