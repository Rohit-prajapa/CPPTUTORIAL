 #include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the row number"); 
    scanf("%d",&n);

     int m; 
    printf("enter the column number"); 
    scanf("%d",&m);

    for(int i=1; i<=n; i++){ 
        for(int j=1; j<=n-i; j++){ 
          printf(" ");
            }
        for(int j=1; j<=2*i-1; j++){ 
            printf("%c",j+64);
            }
             printf("\n");
        }
    }



