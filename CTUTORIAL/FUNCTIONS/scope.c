#include <stdio.h>
int a=7;
void change(){ 
    a=5;
}
int main() {
    int a=70;
    printf("%d\n",a);
    change();
     printf("%d\n",a);


// int i;
//    for( i=1; i<=5; i++){ 
//     printf("%d ",i);
//    }
//      printf("%d ",i);    
    return 0;
}
