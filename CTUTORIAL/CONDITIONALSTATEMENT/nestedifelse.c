#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number");
    scanf("%d",&n);
    if(n%5==0){ 
        if(n%3==0){ 
            printf("it is divisiible by 5 and 3 ");
        }
        else{ 
        printf("it is not divisible  5 and 3");
    }
    }
    else{ 
        printf("it is not divisible  5 and 3");
    }
    return 0;


}