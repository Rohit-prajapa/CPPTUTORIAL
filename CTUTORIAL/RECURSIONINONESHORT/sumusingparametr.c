#include<stdio.h>
void print(int n, int s){ 
    if(n==0){ 
        printf("%d",s);
        return;
    }
    print(n-1,s+n);
    return;  
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n);
    print(n,0);
}