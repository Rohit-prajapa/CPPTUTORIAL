#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n;
    bool flag=true; //true means prime
    for(int i=2; i<=n/2; i++){ 
        if(n%i==0){ 
            flag=false;
            break;
        }
    }
    if(n==1) cout<<"neither prime nor composite";
    else if(flag==true) cout<<"number is prime";
   else cout<<"number is composite ";
}