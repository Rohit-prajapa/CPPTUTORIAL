#include<iostream> 
using namespace std; 
int main(){ 
 float p; 
  cout<<"enter the  value of principal"; 
  cin>>p;
  float r; 
  cout<<"enter the  value of rate"; 
  cin>>r;
  float t; 
  cout<<"enter the  value of time"; 
  cin>>t;
  float si=(p*r*t)/100;
  cout<<"the simple interest is "<<si;
}