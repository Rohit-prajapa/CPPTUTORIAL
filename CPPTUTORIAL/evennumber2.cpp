#include<iostream> 
using namespace std; 
int main(){ 
  int n; 
  cout<<"enter the number"; 
  cin>>n; 
  int a=2;
  for(int i=1; i<=n/2; i++){ 
     cout<<a<<" ";
    a=a+2;
  }
}