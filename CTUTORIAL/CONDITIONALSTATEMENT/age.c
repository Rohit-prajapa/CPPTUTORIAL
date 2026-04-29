#include<stdio.h> 
int main(){ 
    int a; 
    printf("enter the age of ram");
    scanf("%d",&a);
     int b; 
    printf("enter the age of shyam");
    scanf("%d",&b);
     int c; 
    printf("enter the age of ajay");
    scanf("%d",&c);
    if(a>b && a>c){ 
        printf("ram is younger");
    }
    else if(b>a && b>c){ 
        printf("shyam is younger");
    }
    else{ 
        printf("ajay is younger");
    }
    return 0;



}