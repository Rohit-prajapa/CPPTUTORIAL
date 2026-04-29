#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n;
    for(int i=2; i<=n/2; i++){ 
        if(n%i==0){ 
            cout<<"it is composite";
            break;
        }
        else{ 
            cout<<"it is not composite";
        }
    }
}