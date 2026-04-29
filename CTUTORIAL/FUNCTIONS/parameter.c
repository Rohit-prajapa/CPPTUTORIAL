#include<stdio.h> 
void  oddeven(int n){ 
    if(n%2==0){ 
        printf("even number"); 
    }
    else{ 
        printf("odd number");
    }
    return;
}
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 

    oddeven(n);// pass by value 
    return 0;
}