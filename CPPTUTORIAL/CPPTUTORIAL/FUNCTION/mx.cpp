#include<iostream> 
using namespace std; 
int max(int a, int b){ 
    if(a>b) return a; 
    else return b;
}
int main(){ 

    int a; 
    cout<<"enter the 1st number"; 
    cin>>a;

    int b; 
    cout<<"enter the 2nd number"; 
    cin>>b;
    
    int c=max(a,b);
    cout<<c<<" ";
}