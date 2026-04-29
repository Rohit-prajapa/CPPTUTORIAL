#include<iostream>
using namespace std; 
void print(int n){ 
    if(n==0) return;
    cout<<n<<" ";
    print(n-1);
}
int main(){ 
    int n; 
    cout<<"enter the 1st number"; 
    cin>>n; 
    print(n);
}