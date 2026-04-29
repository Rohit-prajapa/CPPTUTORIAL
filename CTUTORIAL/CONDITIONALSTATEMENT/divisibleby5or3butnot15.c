#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number");
    scanf("%d",&n);
    if(n%15!=0){ 
        if(n%3!=0){ 
            if(n%5==0){ 
                printf("condition match");
            }
            else{ 
                printf("condition not match");
            }

        }
        else{ 
            printf("condition match");
        }
    }
    else{ 
        printf("condition not match");
    }
    return 0;


}