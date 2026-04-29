#include<iostream> 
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
    sum(a,b); 
   cout<<"sum is"<<a+b;
 }