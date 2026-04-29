#include<stdio.h>
int main(){ 

    struct car{ 
        int price;
        float topspeed;
        char segment[50];
    };

    struct car c1;
    c1.price=100000;
    c1.topspeed=205.4;

    strcpy(c1.segment,"sedan");

    printf("%d\n",c1.price);
    printf("%f\n",c1.topspeed);
    printf("%s\n",c1.segment);
    
}

    
