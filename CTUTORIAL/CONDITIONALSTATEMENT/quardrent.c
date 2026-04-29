#include<stdio.h> 
int main(){ 
    int a; 
    printf("enter the 1st number"); 
    scanf("%d",&a);
    int b; 
    printf("enter the 2nd number"); 
    scanf("%d",&b);
    if(a>0 && b>0){ 
        printf("it is a 1st quardrent");
    }
   else  if(a<0 && b>0){ 
        printf("it is a 2nd quardrent");
    }
    else if(a<0 && b<0){ 
        printf("it is 3rd quardrent");
    }
    else { 
        printf("it is a 4th quardrent:");
    }
return 0;

}