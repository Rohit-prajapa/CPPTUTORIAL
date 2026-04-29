#include<iostream> 
using namespace std; 
int main(){ 
  int n=2; 
  cout<<&n<<endl;
  int* p=&n;
  cout<<p<<endl;
  cout<<*p<<endl;
}