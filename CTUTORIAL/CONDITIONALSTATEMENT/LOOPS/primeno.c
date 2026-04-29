#include<stdio.h> 
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
    int check=1;// means prime
    for(int i=2; i<=n/2; i++){ 
    if(n%i==0){ 
        check=0;// means composite
        break;
    }
}
if(n==1){ 
    printf("neither prime nor composite ");
}
else if(check==1){ 
    printf(" %d is a prime number",n);
}
else{ 
    printf("%d is a composite number",n);
}
}