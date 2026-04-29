#include<iostream> 
#include<cmath>
using namespace std; 
  int sum(int a, int b){ 
    return a+b;
  }
 int main(){ 
    int a; 
   cout<<"enter the 1st number"; 
   cin>>a;
   int b; 
    cout<<"enter the 2nd number"; 
    cin>>b;
    int mx=max(a,b);
   cout<<"max is "<<mx;
 }