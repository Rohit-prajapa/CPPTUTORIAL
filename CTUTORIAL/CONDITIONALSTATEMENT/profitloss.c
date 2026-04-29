#include<stdio.h>
int main(){ 
    int sp;
    printf("enter the selling price");
    scanf("%d",&sp);
    int cp;
    printf("enter the cost price");
    scanf("%d",&cp);
    if(sp>cp){ 
        printf("profit %d ",sp-cp);
    }
    else  if(sp<cp){ 
            printf("loss %d ",cp-sp);
        }
else{ 
            printf("no profit and no loss");
        }
    return 0;



}