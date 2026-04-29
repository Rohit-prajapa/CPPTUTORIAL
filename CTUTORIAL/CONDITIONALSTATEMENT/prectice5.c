#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the marks of the student"); 
    scanf("%d",&n);
   if(n>=81){ 
    printf("very good");
   }
   else{ 
    if(n>=61){ 
        printf("good");
    }
    else{ 
        if(n>40){ 
            printf("average");
        }
        else{ 
            printf("fail");
        }
    }
   }
    return 0;

}