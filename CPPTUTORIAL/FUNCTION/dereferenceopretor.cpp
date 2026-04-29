#include<iostream> 
using namespace std; 
int main(){ 
  int x=4; 
  cout<<x<<endl;
  cout<<&x<<endl;
  int* p=&x; 
  cout<<p<<endl;
   cout<<*p<<endl;
  *p=8; 
  cout<<x<<endl;


}