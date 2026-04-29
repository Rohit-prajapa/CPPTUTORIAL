#include<iostream>
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the number"; 
    cin>>n;
    if(n>=100 && n<1000){ 
        cout<<"it is a three digit number";
    }
    else{ 
        cout<<"it is not a three digit number";
    }
}