#include<stdio.h>
int main(){ 
    int length;
    printf("enter the length of the rectanbgle ");
    scanf("%d",&length);
     int breadth;
    printf("enter the breadth of the rectanbgle ");
    scanf("%d",&breadth);
    int area=(length*breadth);
    int perimeter=2*(length+breadth);
    if(area>perimeter){ 
        printf("area is greater than perimeter ");
    }
    else{ 
        printf("area is not greater than perimeter");
    }
    return 0;



}