#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the row number"); 
    scanf("%d",&n);

     int m; 
    printf("enter the column number"); 
    scanf("%d",&m);

    for(int i=1; i<=n; i++){ 
        for(int j=1; j<=i; j++){ 
            printf("%d", j);
            if(i%2==0){
             printf("%c",j+64);
            }
        }
        printf("\n");

       

    }



}