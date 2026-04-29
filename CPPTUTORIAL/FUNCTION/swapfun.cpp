#include<iostream> 
using namespace std; 
int main(){ 
  int a;
  cout<<"enter the 1st number"; 
  cin>>a;
  int b;
  cout<<"enter the 2nd number"; 
  cin>>b;
  int temp=a; 
  a=b; 
  b=temp; 
  cout<<a<<" "<<b<<endl;



}