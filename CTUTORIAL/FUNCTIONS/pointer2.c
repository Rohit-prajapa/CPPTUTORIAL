#include<stdio.h> 
int main(){ 
    int x=4; 
    int* ptr=&x;
    int y=4;
    int* ptr2=&y;
    printf(" %p  ",ptr); 
    printf(" %p  ",ptr2); 
    printf(" %d  ",*ptr); 
    printf(" %d  ",*ptr2); 
    return 0;
}