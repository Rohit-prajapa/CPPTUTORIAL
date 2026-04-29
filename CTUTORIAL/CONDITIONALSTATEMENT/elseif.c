#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the marks of the student"); 
    scanf("%d",&n);
    if(n>=81 && n<=100){ 
        printf("very good ");
    }
   else if(n>=61 && n<=80){ 
        printf("good");
    }
    else if(n>=41 && n<=60){ 
        printf("average");
    }
    else{ 
        printf("fail");
    }
    return 0;

}