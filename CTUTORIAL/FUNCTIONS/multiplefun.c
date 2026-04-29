#include<stdio.h>
void japan(){ 
    printf("you are in japan\n");
}
void usa(){ 
    printf("you are in usa\n");
    japan();
}
void india(){ 
    printf("you are in india\n");
    usa();
}
int main(){ 
    printf("you are in main\n"); 
    india();


}