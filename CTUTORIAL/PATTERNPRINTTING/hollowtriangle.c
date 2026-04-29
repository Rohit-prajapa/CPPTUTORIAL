 #include<stdio.h> 
int main(){ 

    int n; 
    printf("enter the row number"); 
    scanf("%d",&n);

     int m; 
    printf("enter the column number"); 
    scanf("%d",&m);
    
    int mid=n/2+1;


    for(int i=1; i<=n; i++){ 
        for(int j=1; j<=m; j++){ 
           if((i==1 || i==n) || (j==1 || j==m)){ 
            printf("*");
           }
           else{ 
            printf(" ");
           }
        }
        printf("\n");

    }
}