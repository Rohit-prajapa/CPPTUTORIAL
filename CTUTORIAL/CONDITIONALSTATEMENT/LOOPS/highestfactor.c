#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
    int highest=1;
    for(int i=n/2; i>=1; i++){ 
        if(n%i==0){ 
            highest=i;
            break;
        }
    }
    printf("the highest factor is %d",highest);

}