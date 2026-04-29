#include<iostream> 
using namespace std; 
int main(){ 
  int n; 
  cout<<"enter the number"<<endl; 
  cin>>n; 
  int sum=0;
  while(n!=0){ 
    int ld=n%10;
    n=n/10;
  sum=sum+ld;
  } 
    cout<<"the sum of the number is"<<sum<<endl;
   int rev=0; 
   while(n!=0){ 
    int ld=n%10;
    rev=rev*10; 
    rev=rev+ld;
     n=n/10; 
  }
  cout<<"the reverse of the given number is "<<rev;
}