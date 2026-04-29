#include<iostream> 
using namespace std; 
int main(){ 
  int n; 
  cout<<"enter the number"<<endl; 
  cin>>n; 
  int rev=0; 
  while(n!=0){ 
    int ld=n%10;
    n=n/10; 
    rev=rev*10; 
    rev=rev+ld;
  }
  cout<<"the reverse of the given number is "<<rev;
}