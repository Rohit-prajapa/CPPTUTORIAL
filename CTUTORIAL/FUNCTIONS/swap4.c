#include<stdio.h> 
void swap(int *a, int *b){ 
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main(){ 
    int a; 
    printf("enter the 1st number"); 
    scanf("%d",&a);
     int b; 
    printf("enter the 2nd number"); 
    scanf("%d",&b);
    
    printf("%d %d \n",a,b);

     swap(&a,&b);
     printf("%d %d \n",a,b);
    
}