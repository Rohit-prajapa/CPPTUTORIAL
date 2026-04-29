#include<iostream>
int fact(int n){ 
   int fact=1;
    for(int i=1; i<=n; i++){ 
        fact=fact*i;
    }
    return fact;
}
int ncr(int n, int r){ 
    return fact(n)/(fact(r)*fact(n-r));
}
using namespace std; 
int main(){ 
    int n; 
    cout<<"enter the value of  n: ";
    cin>>n;
     int r; 
    cout<<"enter the value of r :";
    cin>>r;
   cout<<ncr(n,r)<<" ";
}