#include<iostream> 
using namespace std; 
int main(){ 
  int n; 
  cout<<"enter the number"; 
  cin>>n; 
  if(n<0){
    n=n*(-1);
  cout<<"the absolute value of the number is"<<n; 
  }
  else{ 
    cout<<"the absolute value of the number is"<<n;
  }
}