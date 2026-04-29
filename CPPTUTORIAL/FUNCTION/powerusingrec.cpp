#include<iostream> 
using namespace std; 
int power(int a, int b){ 
  if(b==0) return 1;
 return a*power(a,b-1);
}
int main(){ 
  int a; 
  cout<<"enter the base  number"; 
  cin>>a; 
  int b; 
  cout<<"enter the power number"; 
  cin>>b; 
  cout<<power(a,b);



}