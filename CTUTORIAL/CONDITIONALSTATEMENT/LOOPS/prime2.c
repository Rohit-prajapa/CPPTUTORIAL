#include<stdio.h> 
#include<stdbool.h>
int main(){ 
    int n; 
    printf("enter the number"); 
    scanf("%d",&n); 
    bool flag =true;// means prime
    for(int i=2; i<=n/2; i++){ 
    if(n%i==0){ 
        flag=false;// means composite
        break;
    }
}
if(n==1){ 
    printf("neither prime nor composite ");
}
else if(flag==true){ 
    printf(" %d is a prime number",n);
}
else{ 
    printf("%d is a composite number",n);
}
}