 #include<stdio.h> 
int main(){ 

    int n; 
    printf("enter the row number"); 
    scanf("%d",&n);

     int m; 
    printf("enter the column number"); 
    scanf("%d",&m);

    for(int i=1; i<=n; i++){ 
        int a=1;
        for(int j=1; j<=n+1-i; j++){ 
            printf("%d ",a);
            a=a+2;
        }
        printf("\n");

    }
}